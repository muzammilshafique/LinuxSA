/* recomp_runtime.cpp -- Flat O(1) native x86_64 dispatch table & reentrant
 * execution runtime */

#include "recomp_runtime.h"
#include "a64_runtime.h"
#include "arm64_backend.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <mutex>
#include <pthread.h>
#include <signal.h>
#include <sys/mman.h>
#include <ucontext.h>
#include <unordered_map>
#include <vector>

extern "C" {
uintptr_t g_recomp_game_base = 0;
uintptr_t g_recomp_donor_base = 0;
int g_cfg_show_wanted_stars = 0;
int g_cfg_no_offscreen_despawn = 0;
int g_cfg_ps2_corona_rotation = 0;
int g_cfg_reflection_interval = 1;
int g_cfg_fast_postfx = 1;
int g_cfg_max_rt_shadows = 8;
int g_cfg_rt_shadow_interval = 1;
float g_cfg_render_scale = 1.0f;
int g_cfg_fix_horizon_fog = 1;
float g_cfg_building_lod_scale = 1.5f;
float g_cfg_detail_scan_dist = 550.0f;
float g_cfg_fly_stream_alt = 180.0f;
float g_cfg_stream_radius = 150.0f;
float g_cfg_vehicle_spawn_scale = 1.0f;
int g_cfg_sf_rainbow_flags = 1;
int g_cfg_fix_skin_weights = 1;
int g_cfg_disable_ped_spec = 0;
int g_cfg_ps2_shading = 1;
int g_cfg_ps2_car_reflections = 1;
int g_cfg_fix_heli_plane_camera = 1;

/* Weak defaults for Phase 6 (bicycle pedaling) & Phase 7 (keyboard slow walk)
 * bridges; overridden by strong implementations in source/hooks/hook_fixes.c. */
__attribute__((weak)) int gtasa_bike_pedal_update(uint64_t veh_ptr,
                                                  int input_type,
                                                  int accel_down) {
  (void)veh_ptr;
  (void)input_type;
  (void)accel_down;
  return 0;
}
__attribute__((weak)) int gtasa_bike_pedal_override_accel(int input_type,
                                                          uint32_t veh_subclass) {
  (void)input_type;
  (void)veh_subclass;
  return -1;
}
__attribute__((weak)) int gtasa_bike_pedal_is_down(int input_type,
                                                   uint32_t veh_subclass) {
  (void)input_type;
  (void)veh_subclass;
  return 0;
}
__attribute__((weak)) int gtasa_bike_pedal_is_just_down(int input_type,
                                                        uint32_t veh_subclass) {
  (void)input_type;
  (void)veh_subclass;
  return 0;
}
__attribute__((weak)) int gtasa_bike_pedal_suppress_handbrake(
    int input_type, uint32_t veh_subclass) {
  (void)input_type;
  (void)veh_subclass;
  return 0;
}
__attribute__((weak)) int gtasa_is_kb_slow_walk_active(int input_type,
                                                       int in_vehicle) {
  (void)input_type;
  (void)in_vehicle;
  return 0;
}

/* Weak hooks into Dynarmic when built with USE_DYNARMIC=ON */
__attribute__((weak)) uintptr_t arm64_dynarmic_unwrap_thunk(uintptr_t addr);
__attribute__((weak)) uint64_t arm64_dynarmic_call_ctx(uintptr_t addr,
                                                       A64Ctx *ctx);
__attribute__((weak)) uint64_t arm64_dynarmic_get_current_sp(void);
__attribute__((weak)) uint64_t arm64_dynarmic_get_tpidr(void);
#ifndef GTASA_HAS_RECOMP
__attribute__((weak)) void recomp_register_all_functions(void) {}
#endif
extern const uint8_t __start_recomp_text[] __attribute__((weak));
extern const uint8_t __stop_recomp_text[] __attribute__((weak));
}

#if defined(__x86_64__) && defined(__linux__)
/* Hardware null-page (< 0x10000) SIGSEGV recovery for A64_RECOMP_FN code:
 * Replaces 329,338 per-load/store software branches with single native MOV/VMOV
 * instructions while preserving 100% Dynarmic null-page zero-read / ignore-write
 * safety. Only triggers when fault_addr < 0x10000 AND RIP is inside recomp_text
 * AND the faulting instruction is one of our exact closed MOV/VMOV opcodes. */
extern "C" int recomp_handle_null_fault(int sig, void *info_v, void *ucontext_v) {
  if (sig != SIGSEGV || !info_v || !ucontext_v)
    return 0;
  const siginfo_t *info = static_cast<const siginfo_t *>(info_v);
  const uintptr_t fault_addr = reinterpret_cast<uintptr_t>(info->si_addr);
  if (fault_addr >= 0x10000ULL)
    return 0;

  ucontext_t *uc = static_cast<ucontext_t *>(ucontext_v);
  const uintptr_t rip = static_cast<uintptr_t>(uc->uc_mcontext.gregs[REG_RIP]);
  if (!__start_recomp_text || !__stop_recomp_text ||
      rip < reinterpret_cast<uintptr_t>(__start_recomp_text) ||
      rip >= reinterpret_cast<uintptr_t>(__stop_recomp_text)) {
    return 0;
  }

  const uint8_t *const start = reinterpret_cast<const uint8_t *>(rip);
  const uint8_t *p = start;
  const uint8_t *const limit = start + 15;

  bool is_load = false;
  bool is_xmm = false;
  uint8_t rex_r = 0;

  /* Skip legacy prefixes (66, F2, F3, branch hints 2E/3E). Reject address-size (67) or FS/GS. */
  while (p < limit) {
    uint8_t b = *p;
    if (b == 0x66 || b == 0xF2 || b == 0xF3 || b == 0x2E || b == 0x3E) {
      p++;
    } else {
      break;
    }
  }
  if (p >= limit)
    return 0;

  if (*p == 0xC5) {
    /* 2-byte VEX: C5 [R vvvv L pp] opcode ModRM ... (implicit 0F map) */
    if (p + 3 >= limit)
      return 0;
    uint8_t b1 = p[1];
    uint8_t op = p[2];
    rex_r = static_cast<uint8_t>((~(b1 >> 7)) & 1U);
    p += 3;
    if (op == 0x10 || op == 0x6F || op == 0x6E) {
      is_load = true;
      is_xmm = true;
    } else if (op == 0x11 || op == 0x7F || op == 0x7E) {
      is_load = false;
      is_xmm = true;
    } else {
      return 0;
    }
  } else if (*p == 0xC4) {
    /* 3-byte VEX: C4 [R X B mmmmm] [W vvvv L pp] opcode ModRM ... */
    if (p + 4 >= limit)
      return 0;
    uint8_t b1 = p[1];
    uint8_t op = p[3];
    if ((b1 & 0x1FU) != 1U) /* only 0F opcode map */
      return 0;
    rex_r = static_cast<uint8_t>((~(b1 >> 7)) & 1U);
    p += 4;
    if (op == 0x10 || op == 0x6F || op == 0x6E) {
      is_load = true;
      is_xmm = true;
    } else if (op == 0x11 || op == 0x7F || op == 0x7E) {
      is_load = false;
      is_xmm = true;
    } else {
      return 0;
    }
  } else {
    /* Optional REX prefix (0x40..0x4F) */
    if ((*p & 0xF0U) == 0x40U) {
      rex_r = static_cast<uint8_t>((*p >> 2) & 1U);
      p++;
      if (p >= limit)
        return 0;
    }
    uint8_t op = *p++;
    if (op == 0x8B || op == 0x63) {
      is_load = true;
      is_xmm = false;
    } else if (op == 0x88 || op == 0x89) {
      is_load = false;
      is_xmm = false;
    } else if (op == 0x0F) {
      if (p >= limit)
        return 0;
      uint8_t op2 = *p++;
      if (op2 == 0xB6 || op2 == 0xB7 || op2 == 0xBE || op2 == 0xBF) {
        is_load = true;
        is_xmm = false;
      } else if (op2 == 0x10 || op2 == 0x6F || op2 == 0x6E) {
        is_load = true;
        is_xmm = true;
      } else if (op2 == 0x11 || op2 == 0x7F || op2 == 0x7E) {
        is_load = false;
        is_xmm = true;
      } else {
        return 0;
      }
    } else {
      return 0;
    }
  }

  /* Decode ModRM + optional SIB + displacement */
  if (p >= limit)
    return 0;
  const uint8_t modrm = *p++;
  const uint8_t mod = (modrm >> 6) & 3U;
  const uint8_t reg = static_cast<uint8_t>((rex_r << 3) | ((modrm >> 3) & 7U));
  const uint8_t rm = modrm & 7U;
  if (mod == 3U)
    return 0; /* register-to-register cannot fault on memory */

  int disp_bytes = 0;
  if (rm == 4U) {
    if (p >= limit)
      return 0;
    uint8_t sib = *p++;
    if (mod == 0U && (sib & 7U) == 5U)
      disp_bytes = 4;
  } else if (mod == 0U && rm == 5U) {
    disp_bytes = 4;
  }
  if (mod == 1U)
    disp_bytes = 1;
  else if (mod == 2U)
    disp_bytes = 4;

  p += disp_bytes;
  const size_t insn_len = static_cast<size_t>(p - start);
  if (insn_len == 0 || insn_len > 15)
    return 0;

  if (is_load) {
    if (is_xmm) {
      if (!uc->uc_mcontext.fpregs)
        return 0;
      memset(&uc->uc_mcontext.fpregs->_xmm[reg], 0, 16);
    } else {
      static const int kModrmToUctxReg[16] = {
          REG_RAX, REG_RCX, REG_RDX, REG_RBX, REG_RSP, REG_RBP, REG_RSI, REG_RDI,
          REG_R8,  REG_R9,  REG_R10, REG_R11, REG_R12, REG_R13, REG_R14, REG_R15,
      };
      uc->uc_mcontext.gregs[kModrmToUctxReg[reg]] = 0;
    }
  }
  uc->uc_mcontext.gregs[REG_RIP] = static_cast<greg_t>(rip + insn_len);
  return 1;
}
#else
extern "C" int recomp_handle_null_fault(int sig, void *info, void *ucontext) {
  (void)sig;
  (void)info;
  (void)ucontext;
  return 0;
}
#endif

/* Static text geometry of libGame.so v2.11.311 & libc++_shared.so */
static constexpr uint64_t GAME_TEXT_START = 0x34b620ULL;
static constexpr uint64_t GAME_TEXT_SIZE =
    0x4a9060ULL; /* rounded to multiple of 4 */
static constexpr uint64_t GAME_PLT_START = 0x7f46a0ULL;
static constexpr uint64_t GAME_PLT_END = 0x816470ULL;
static constexpr uint64_t GAME_GOT_PLT_0 = 0x83ed90ULL;

static constexpr uint64_t DONOR_TEXT_START = 0x09c880ULL;
static constexpr uint64_t DONOR_TEXT_SIZE = 0x0a5b40ULL;
static constexpr uint64_t DONOR_PLT_START = 0x1423e0ULL;
static constexpr uint64_t DONOR_PLT_END =
    0x144af8ULL; /* 417 entries * 24B (BTI PLT) */
static constexpr uint64_t DONOR_GOT_PLT_0 = 0x151e80ULL;

static constexpr size_t GAME_SLOTS = (size_t)(GAME_TEXT_SIZE >> 2);
static constexpr size_t DONOR_SLOTS = (size_t)(DONOR_TEXT_SIZE >> 2);

static A64RecompFn *g_game_table = nullptr;
static uintptr_t *g_game_host_override = nullptr;
static A64RecompFn *g_donor_table = nullptr;
static size_t g_registered_count = 0;

struct RecompEntry {
  uint32_t offset;
  uint32_t size;
  A64RecompFn fn;
  uint8_t is_donor;
};
static std::vector<RecompEntry> g_entries;
static std::mutex g_reg_lock;

/* ---- Per-thread reentrant guest stack & TLS (for pure native mode without
 * Dynarmic) ---- */
static constexpr size_t NATIVE_STACK_SIZE = 16 * 1024 * 1024;
static constexpr size_t NATIVE_TLS_SIZE = 0x10000;

static thread_local uintptr_t t_stack_base = 0;
static thread_local uintptr_t t_stack_top = 0;
static thread_local uint64_t t_cur_sp = 0;
static thread_local uintptr_t t_tls_base = 0;

static inline void ensure_thread_stack() {
  if (__builtin_expect(t_stack_base != 0, 1))
    return;
  void *stk = mmap(nullptr, NATIVE_STACK_SIZE, PROT_READ | PROT_WRITE,
                   MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
  if (stk == MAP_FAILED) {
    fprintf(stderr, "[Recomp] Fatal: failed to allocate thread stack\n");
    abort();
  }
  t_stack_base = (uintptr_t)stk;
  t_stack_top = t_stack_base + NATIVE_STACK_SIZE - 0x10000;
  t_cur_sp = t_stack_top;

  void *tls = mmap(nullptr, NATIVE_TLS_SIZE, PROT_READ | PROT_WRITE,
                   MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
  if (tls == MAP_FAILED) {
    fprintf(stderr, "[Recomp] Fatal: failed to allocate thread TLS\n");
    abort();
  }
  uint64_t *slots = (uint64_t *)tls;
  slots[0] = (uint64_t)(uintptr_t)tls;
  slots[1] = (uint64_t)pthread_self();
  slots[5] = 0x4242424242424242ULL; /* matches __stack_chk_guard_fake */
  t_tls_base = (uintptr_t)tls;
}

static_assert(offsetof(A64Ctx, sp) == 248, "A64Ctx::sp offset mismatch");
static_assert(offsetof(A64Ctx, v) == 256, "A64Ctx::v offset mismatch");
static_assert(sizeof(A64VReg) == 16, "A64VReg size mismatch");

/* ---- Ultra-fast zero-copy host C ABI trampoline (up to 12 int + 8 FP args)
 * ---- */
__asm__(".text\n"
        ".weak recomp_bridge_host_fast\n"
        ".type recomp_bridge_host_fast, @function\n"
        "recomp_bridge_host_fast:\n"
        "    pushq %rbp\n"
        "    movq %rsp, %rbp\n"
        "    pushq %r12\n"
        "    pushq %r13\n"
        "    movq %rdi, %r12\n" /* r12 = host_fn */
        "    movq %rsi, %r13\n" /* r13 = A64Ctx *ctx */
        "    subq $48, %rsp\n"  /* 16-byte aligned; 6 qwords stack args */
        "    movq 48(%r13), %rax\n"
        "    movq %rax, 0(%rsp)\n" /* stack[0] = x6 */
        "    movq 56(%r13), %rax\n"
        "    movq %rax, 8(%rsp)\n"   /* stack[1] = x7 */
        "    movq 248(%r13), %rax\n" /* rax = ctx->sp */
        "    testq %rax, %rax\n"
        "    jz 2f\n"
        "    movq 0(%rax), %rcx\n"
        "    movq %rcx, 16(%rsp)\n"
        "    movq 8(%rax), %rcx\n"
        "    movq %rcx, 24(%rsp)\n"
        "    movq 16(%rax), %rcx\n"
        "    movq %rcx, 32(%rsp)\n"
        "    movq 24(%rax), %rcx\n"
        "    movq %rcx, 40(%rsp)\n"
        "    jmp 3f\n"
        "2:\n"
        "    xorl %ecx, %ecx\n"
        "    movq %rcx, 16(%rsp)\n"
        "    movq %rcx, 24(%rsp)\n"
        "    movq %rcx, 32(%rsp)\n"
        "    movq %rcx, 40(%rsp)\n"
        "3:\n"
        "    movq 256(%r13), %xmm0\n"
        "    movq 272(%r13), %xmm1\n"
        "    movq 288(%r13), %xmm2\n"
        "    movq 304(%r13), %xmm3\n"
        "    movq 320(%r13), %xmm4\n"
        "    movq 336(%r13), %xmm5\n"
        "    movq 352(%r13), %xmm6\n"
        "    movq 368(%r13), %xmm7\n"
        "    movq 0(%r13),  %rdi\n"
        "    movq 8(%r13),  %rsi\n"
        "    movq 16(%r13), %rdx\n"
        "    movq 24(%r13), %rcx\n"
        "    movq 32(%r13), %r8\n"
        "    movq 40(%r13), %r9\n"
        "    movb $8, %al\n"
        "    callq *%r12\n"
        "    movq %rax, 0(%r13)\n"
        "    movq %xmm0, 256(%r13)\n"
        "    movq $0, 264(%r13)\n"
        "    addq $48, %rsp\n"
        "    popq %r13\n"
        "    popq %r12\n"
        "    popq %rbp\n"
        "    ret\n"
        ".size recomp_bridge_host_fast, .-recomp_bridge_host_fast\n");

extern "C" void recomp_bridge_host_fast(uintptr_t fn, A64Ctx *ctx);

/* ---- Large varargs x86_64 host C ABI trampoline (copies 1024B stack for big
 * sscanf/sprintf calls) ---- */
__asm__(".text\n"
        ".weak recomp_bridge_host_c\n"
        ".type recomp_bridge_host_c, @function\n"
        "recomp_bridge_host_c:\n"
        "    pushq %rbp\n"
        "    movq %rsp, %rbp\n"
        "    pushq %rbx\n"
        "    pushq %r12\n"
        "    pushq %r13\n"
        "    pushq %r14\n"
        "    pushq %r15\n"
        "    pushq %rax\n"      /* keep 16-byte stack alignment */
        "    movq %rdi, %r12\n" /* r12 = host_fn */
        "    movq %rsi, %r13\n" /* r13 = int_args[8] */
        "    movq %rdx, %r14\n" /* r14 = fp_args[8] */
        "    movq %rcx, %r15\n" /* r15 = stack_args[128] (1024B) */
        "    movq %r8,  %rbx\n" /* rbx = &ret_fp */
        "    subq $1024, %rsp\n"
        "    cld\n"
        "    movq %r15, %rsi\n"
        "    movq %rsp, %rdi\n"
        "    movl $128, %ecx\n"
        "    rep movsq\n"
        "    movq 0(%r14),  %xmm0\n"
        "    movq 8(%r14),  %xmm1\n"
        "    movq 16(%r14), %xmm2\n"
        "    movq 24(%r14), %xmm3\n"
        "    movq 32(%r14), %xmm4\n"
        "    movq 40(%r14), %xmm5\n"
        "    movq 48(%r14), %xmm6\n"
        "    movq 56(%r14), %xmm7\n"
        "    movq 0(%r13),  %rdi\n"
        "    movq 8(%r13),  %rsi\n"
        "    movq 16(%r13), %rdx\n"
        "    movq 24(%r13), %rcx\n"
        "    movq 32(%r13), %r8\n"
        "    movq 40(%r13), %r9\n"
        "    movb $8, %al\n"
        "    callq *%r12\n"
        "    testq %rbx, %rbx\n"
        "    jz 1f\n"
        "    movq %xmm0, (%rbx)\n"
        "1:\n"
        "    leaq -40(%rbp), %rsp\n"
        "    popq %r15\n"
        "    popq %r14\n"
        "    popq %r13\n"
        "    popq %r12\n"
        "    popq %rbx\n"
        "    popq %rbp\n"
        "    ret\n"
        ".size recomp_bridge_host_c, .-recomp_bridge_host_c\n");

extern "C" uint64_t recomp_bridge_host_c(uintptr_t fn, const uint64_t *int_args,
                                         const uint64_t *fp_args,
                                         const uint64_t *stack_args,
                                         uint64_t *ret_fp);

/* Small flat table of variadic host functions (sscanf/sprintf/etc.) needing
 * 1024B stack copy */
static constexpr size_t MAX_VARARGS_FNS = 32;
static uintptr_t g_varargs_fns[MAX_VARARGS_FNS];
static size_t g_varargs_count = 0;
static uint64_t g_varargs_bloom = 0;

static inline uint64_t varargs_bit(uintptr_t fn) {
  return 1ULL << (((fn >> 4) ^ (fn >> 10)) & 63U);
}

extern "C" void recomp_register_varargs_host_fn(uintptr_t host_func) {
  if (!host_func)
    return;
  for (size_t i = 0; i < g_varargs_count; i++) {
    if (g_varargs_fns[i] == host_func)
      return;
  }
  if (g_varargs_count < MAX_VARARGS_FNS) {
    g_varargs_fns[g_varargs_count++] = host_func;
    g_varargs_bloom |= varargs_bit(host_func);
  }
}

static inline bool is_varargs_host_fn(uintptr_t fn) {
  if (__builtin_expect((g_varargs_bloom & varargs_bit(fn)) == 0, 1))
    return false;
  for (size_t i = 0; i < g_varargs_count; i++) {
    if (g_varargs_fns[i] == fn)
      return true;
  }
  return false;
}

/* Registration helper called by generated recomp_*.cpp tables */
void recomp_register_function(uint32_t offset, uint32_t size, A64RecompFn fn,
                              bool is_donor) {
  if (!g_game_table) {
    g_game_table = (A64RecompFn *)calloc(GAME_SLOTS, sizeof(A64RecompFn));
    g_game_host_override = (uintptr_t *)calloc(GAME_SLOTS, sizeof(uintptr_t));
    g_donor_table = (A64RecompFn *)calloc(DONOR_SLOTS, sizeof(A64RecompFn));
  }
  if (!is_donor) {
    if (offset >= GAME_TEXT_START &&
        offset < GAME_TEXT_START + GAME_TEXT_SIZE) {
      size_t idx = (size_t)((offset - GAME_TEXT_START) >> 2);
      if (!g_game_table[idx])
        g_registered_count++;
      g_game_table[idx] = fn;
      g_entries.push_back({offset, size, fn, 0});
    }
  } else {
    if (offset >= DONOR_TEXT_START &&
        offset < DONOR_TEXT_START + DONOR_TEXT_SIZE) {
      size_t idx = (size_t)((offset - DONOR_TEXT_START) >> 2);
      if (!g_donor_table[idx])
        g_registered_count++;
      g_donor_table[idx] = fn;
      g_entries.push_back({offset, size, fn, 1});
    }
  }
}

extern "C" void recomp_init(uintptr_t game_base, uintptr_t donor_base) {
  g_recomp_game_base = game_base;
  g_recomp_donor_base = donor_base;
  if (!g_game_table) {
    g_game_table = (A64RecompFn *)calloc(GAME_SLOTS, sizeof(A64RecompFn));
    g_game_host_override = (uintptr_t *)calloc(GAME_SLOTS, sizeof(uintptr_t));
    g_donor_table = (A64RecompFn *)calloc(DONOR_SLOTS, sizeof(A64RecompFn));
  }
  if (g_entries.empty()) {
    recomp_register_all_functions();
  }
  printf("[Recomp] Initialized native x86_64 recompiled dispatch: %zu "
         "functions ready (game_base=0x%lx, donor_base=0x%lx)\n",
         g_registered_count, (unsigned long)game_base,
         (unsigned long)donor_base);
  fflush(stdout);
}

extern "C" void recomp_register_host_hook(uintptr_t guest_addr,
                                          uintptr_t host_func,
                                          const char *name) {
  (void)name;
  if (!g_recomp_game_base || !g_game_host_override)
    return;
  if (guest_addr >= g_recomp_game_base + GAME_TEXT_START &&
      guest_addr < g_recomp_game_base + GAME_TEXT_START + GAME_TEXT_SIZE) {
    size_t idx =
        (size_t)((guest_addr - (g_recomp_game_base + GAME_TEXT_START)) >> 2);
    g_game_host_override[idx] = host_func;
  }
}

extern "C" int recomp_has_function(uintptr_t guest_addr) {
  if (g_recomp_game_base && g_game_table) {
    if (guest_addr >= g_recomp_game_base + GAME_TEXT_START &&
        guest_addr < g_recomp_game_base + GAME_TEXT_START + GAME_TEXT_SIZE) {
      size_t idx =
          (size_t)((guest_addr - (g_recomp_game_base + GAME_TEXT_START)) >> 2);
      if (g_game_host_override[idx] || g_game_table[idx])
        return 1;
    }
    if (guest_addr >= g_recomp_game_base + GAME_PLT_START &&
        guest_addr < g_recomp_game_base + GAME_PLT_END) {
      return 1;
    }
  }
  if (g_recomp_donor_base && g_donor_table) {
    if (guest_addr >= g_recomp_donor_base + DONOR_TEXT_START &&
        guest_addr < g_recomp_donor_base + DONOR_TEXT_START + DONOR_TEXT_SIZE) {
      size_t idx =
          (size_t)((guest_addr - (g_recomp_donor_base + DONOR_TEXT_START)) >>
                   2);
      if (g_donor_table[idx])
        return 1;
    }
    if (guest_addr >= g_recomp_donor_base + DONOR_PLT_START &&
        guest_addr < g_recomp_donor_base + DONOR_PLT_END) {
      return 1;
    }
  }
  return 0;
}

extern "C" size_t recomp_get_function_count(void) { return g_registered_count; }

extern "C" void recomp_install_dynarmic_trampolines(void) {
  if (!g_recomp_game_base || !g_game_table)
    return;
  /* Ensure .text pages are writable (hook_patches_install may have locked
   * individual pages RX) */
  uintptr_t text_page = (g_recomp_game_base + GAME_TEXT_START) & ~0xFFFULL;
  size_t text_span =
      ((g_recomp_game_base + GAME_TEXT_START + GAME_TEXT_SIZE + 0xFFFULL) &
       ~0xFFFULL) -
      text_page;
  mprotect((void *)text_page, text_span, PROT_READ | PROT_WRITE | PROT_EXEC);

  size_t installed = 0;
  size_t skipped_hooked = 0;
  size_t skipped_small = 0;
  for (const auto &e : g_entries) {
    if (e.is_donor)
      continue;
    if (e.size < 8) {
      skipped_small++;
      continue;
    }
    size_t idx = (size_t)((e.offset - GAME_TEXT_START) >> 2);
    if (g_game_host_override && g_game_host_override[idx]) {
      skipped_hooked++;
      continue;
    }
    uint32_t *code = (uint32_t *)(g_recomp_game_base + e.offset);
    /* Do not clobber existing 16-byte hook_arm64 trampolines (LDR X17, #8 =
     * 0x58000051) */
    if (code[0] == 0x58000051u && code[1] == 0xd61f0220u) {
      skipped_hooked++;
      continue;
    }
    /* Install compact 8-byte unified SVC #1 trampoline: svc #1; ret */
    code[0] = 0xd4000021u; /* svc #1 */
    code[1] = 0xd65f03c0u; /* ret */
    installed++;
  }
  printf("[Recomp] Installed %zu Dynarmic->Native x86_64 SVC#1 trampolines "
         "(%zu preserved host hooks, %zu <8B)\n",
         installed, skipped_hooked, skipped_small);
  fflush(stdout);
}

static __attribute__((noinline)) void
recomp_call_host_varargs(A64Ctx *__restrict ctx, uintptr_t host_fn) {
  uint64_t fp_args[8];
  for (int i = 0; i < 8; i++)
    fp_args[i] = ctx->v[i].u64[0];

  uint64_t stack_args[128];
  stack_args[0] = ctx->x[6];
  stack_args[1] = ctx->x[7];
  if (ctx->sp) {
    __builtin_memcpy(
        &stack_args[2],
        reinterpret_cast<const void *>(static_cast<uintptr_t>(ctx->sp)),
        126 * sizeof(uint64_t));
  } else {
    memset(&stack_args[2], 0, 126 * sizeof(uint64_t));
  }

  uint64_t saved_sp = t_cur_sp;
  t_cur_sp = ctx->sp;

  uint64_t ret_fp = 0;
  uint64_t ret =
      recomp_bridge_host_c(host_fn, ctx->x, fp_args, stack_args, &ret_fp);

  t_cur_sp = saved_sp;
  ctx->x[0] = ret;
  ctx->v[0].u64[0] = ret_fp;
  ctx->v[0].u64[1] = 0;
}

void recomp_call_host_direct(A64Ctx *__restrict ctx, uintptr_t host_fn) {
  if (__builtin_expect(!host_fn, 0))
    return;
  if (__builtin_expect(is_varargs_host_fn(host_fn), 0)) {
    recomp_call_host_varargs(ctx, host_fn);
    return;
  }
  uint64_t saved_sp = t_cur_sp;
  t_cur_sp = ctx->sp;
  recomp_bridge_host_fast(host_fn, ctx);
  t_cur_sp = saved_sp;
}

void recomp_call_got(A64Ctx *__restrict ctx, uint64_t base_addr,
                     uint64_t got_offset) {
  uint64_t target = a64_ld_raw<uint64_t>(base_addr + got_offset);
  recomp_dispatch(ctx, target);
}

void recomp_dispatch(A64Ctx *__restrict ctx, uint64_t target_addr) {
  if (__builtin_expect(target_addr < 0x10000ULL, 0)) {
    ctx->x[0] = 0;
    return;
  }

  /* 1. Fast path: libGame.so .text */
  const uint64_t game_text = g_recomp_game_base + GAME_TEXT_START;
  if (g_recomp_game_base && (target_addr - game_text) < GAME_TEXT_SIZE) {
    size_t idx = (size_t)((target_addr - game_text) >> 2);
    uintptr_t host_ov = g_game_host_override[idx];
    if (__builtin_expect(host_ov != 0, 0)) {
      recomp_call_host_direct(ctx, host_ov);
      return;
    }
    A64RecompFn fn = g_game_table[idx];
    if (__builtin_expect(fn != nullptr, 1)) {
      fn(ctx);
      return;
    }
#ifndef USE_NATIVE_ONLY
    if (arm64_dynarmic_call_ctx) {
      uint64_t saved_sp = t_cur_sp;
      t_cur_sp = ctx->sp;
      arm64_dynarmic_call_ctx(target_addr, ctx);
      t_cur_sp = saved_sp;
      return;
    }
#endif
    fprintf(stderr, "[Recomp] Unported libGame.so function called at +0x%lx!\n",
            (unsigned long)(target_addr - g_recomp_game_base));
    ctx->x[0] = 0;
    return;
  }

  /* 2. libGame.so .plt -> resolve live .got.plt slot and dispatch */
  const uint64_t game_plt = g_recomp_game_base + GAME_PLT_START;
  if (g_recomp_game_base &&
      (target_addr - game_plt) < (GAME_PLT_END - GAME_PLT_START)) {
    uint64_t plt_idx = (target_addr - game_plt) >> 4;
    uint64_t got_target =
        a64_ld_raw<uint64_t>(g_recomp_game_base + GAME_GOT_PLT_0 + plt_idx * 8);
    recomp_dispatch(ctx, got_target);
    return;
  }

  /* 3. libc++_shared.so .text */
  const uint64_t donor_text = g_recomp_donor_base + DONOR_TEXT_START;
  if (g_recomp_donor_base && (target_addr - donor_text) < DONOR_TEXT_SIZE) {
    size_t idx = (size_t)((target_addr - donor_text) >> 2);
    A64RecompFn fn = g_donor_table[idx];
    if (__builtin_expect(fn != nullptr, 1)) {
      fn(ctx);
      return;
    }
#ifndef USE_NATIVE_ONLY
    if (arm64_dynarmic_call_ctx) {
      uint64_t saved_sp = t_cur_sp;
      t_cur_sp = ctx->sp;
      arm64_dynarmic_call_ctx(target_addr, ctx);
      t_cur_sp = saved_sp;
      return;
    }
#endif
    fprintf(stderr,
            "[Recomp] Unported libc++_shared.so function called at +0x%lx!\n",
            (unsigned long)(target_addr - g_recomp_donor_base));
    ctx->x[0] = 0;
    return;
  }

  /* 3b. libc++_shared.so .plt -> resolve live .got.plt slot (24-byte BTI PLT
   * entries) */
  const uint64_t donor_plt = g_recomp_donor_base + DONOR_PLT_START;
  if (g_recomp_donor_base &&
      (target_addr - donor_plt) < (DONOR_PLT_END - DONOR_PLT_START)) {
    uint64_t plt_idx = (target_addr - donor_plt) / 24ULL;
    uint64_t got_target = a64_ld_raw<uint64_t>(g_recomp_donor_base +
                                               DONOR_GOT_PLT_0 + plt_idx * 8);
    recomp_dispatch(ctx, got_target);
    return;
  }

  /* 4. Unwrap Dynarmic host thunk if present */
  uintptr_t host_fn = (uintptr_t)target_addr;
#ifndef USE_NATIVE_ONLY
  if (arm64_dynarmic_unwrap_thunk) {
    uintptr_t unwrapped = arm64_dynarmic_unwrap_thunk(host_fn);
    if (unwrapped)
      host_fn = unwrapped;
  }
#endif

  /* 5. Direct host C/C++ call (imports.c, jni_fake.c, HOOK_GOT hooks, etc.) */
  recomp_call_host_direct(ctx, host_fn);
}

A64RecompFn recomp_resolve_fast(uint64_t target_addr) {
  const uint64_t game_text = g_recomp_game_base + GAME_TEXT_START;
  if (__builtin_expect(
          g_recomp_game_base && (target_addr - game_text) < GAME_TEXT_SIZE,
          1)) {
    size_t idx = (size_t)((target_addr - game_text) >> 2);
    if (__builtin_expect(!g_game_host_override || g_game_host_override[idx] == 0,
                         1)) {
      return g_game_table ? g_game_table[idx] : nullptr;
    }
  }
  return nullptr;
}

extern "C" uint64_t recomp_get_current_sp(void) { return t_cur_sp; }

static thread_local float t_last_ret_f32 = 0.0f;

extern "C" float recomp_get_last_ret_f32(void) { return t_last_ret_f32; }

extern "C" uint64_t recomp_call_fp(uintptr_t func_addr, int num_int_args,
                                   const uint64_t *int_args, int num_fp_args,
                                   const float *fp_args) {
  ensure_thread_stack();
  A64Ctx ctx;
  uint64_t sp_init = t_cur_sp ? t_cur_sp : t_stack_top;
#ifndef USE_NATIVE_ONLY
  if (arm64_dynarmic_get_current_sp) {
    uint64_t d_sp = arm64_dynarmic_get_current_sp();
    if (d_sp != 0) {
      if (t_cur_sp == 0) {
        sp_init = d_sp;
      } else if (d_sp < sp_init && (sp_init - d_sp) < NATIVE_STACK_SIZE) {
        sp_init = d_sp;
      }
    }
  }
  uintptr_t d_tpidr = arm64_dynarmic_get_tpidr ? arm64_dynarmic_get_tpidr() : 0;
  ctx.tpidr_el0 = d_tpidr ? d_tpidr : t_tls_base;
#else
  ctx.tpidr_el0 = t_tls_base;
#endif
  ctx.sp = sp_init & ~15ULL;
  ctx.x[8] = 0;
  ctx.x[29] = 0;
  ctx.x[30] = 0;
  const int ni = (num_int_args > 8) ? 8 : (num_int_args < 0 ? 0 : num_int_args);
  for (int i = 0; i < ni; i++) {
    ctx.x[i] = int_args ? int_args[i] : 0;
  }
  for (int i = ni; i < 8; i++) {
    ctx.x[i] = 0;
  }
  const int nf = (num_fp_args > 8) ? 8 : (num_fp_args < 0 ? 0 : num_fp_args);
  if (nf > 0) {
    for (int i = 0; i < nf; i++) {
      ctx.v[i].u128 = 0;
      ctx.v[i].f32[0] = fp_args ? fp_args[i] : 0.0f;
    }
  } else {
    ctx.v[0].u128 = 0;
  }
  uint64_t saved_sp = t_cur_sp;
  t_cur_sp = ctx.sp;
  recomp_dispatch(&ctx, func_addr);
  t_cur_sp = saved_sp;
  t_last_ret_f32 = ctx.v[0].f32[0];
  return ctx.x[0];
}

extern "C" int recomp_enter_from_dynarmic(uintptr_t guest_addr,
                                          uint64_t *regs31, uint64_t *sp,
                                          void *vecs32, uint64_t tpidr_el0) {
  if (!g_recomp_game_base || !g_game_table)
    return 0;
  if (guest_addr < g_recomp_game_base + GAME_TEXT_START ||
      guest_addr >= g_recomp_game_base + GAME_TEXT_START + GAME_TEXT_SIZE) {
    return 0;
  }
  size_t idx =
      (size_t)((guest_addr - (g_recomp_game_base + GAME_TEXT_START)) >> 2);
  A64RecompFn fn = g_game_table[idx];
  if (!fn)
    return 0;

  A64Ctx ctx;
  __builtin_memcpy(ctx.x, regs31, 31 * sizeof(uint64_t));
  ctx.sp = *sp;
  __builtin_memcpy(ctx.v, vecs32, 32 * sizeof(A64VReg));
  ctx.tpidr_el0 = tpidr_el0;
  ctx.nzcv = 0;

  uint64_t saved_sp = t_cur_sp;
  t_cur_sp = ctx.sp;
  fn(&ctx);
  t_cur_sp = saved_sp;

  __builtin_memcpy(regs31, ctx.x, 31 * sizeof(uint64_t));
  *sp = ctx.sp;
  __builtin_memcpy(vecs32, ctx.v, 32 * sizeof(A64VReg));
  return 1;
}
