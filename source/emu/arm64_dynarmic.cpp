/* arm64_dynarmic.cpp -- Dynarmic A64 JIT execution runtime for GTA San Andreas Linux
 *
 * Implements high-performance AArch64 execution on x86-64 host via Dynarmic.
 */

#include "arm64_dynarmic.h"
#include "arm64_backend.h"
#include "util.h"
#include "game/recomp/a64_runtime.h"
#include "game/recomp/recomp_runtime.h"

#include <dynarmic/interface/A64/a64.h>
#include <dynarmic/interface/A64/config.h>
#include <dynarmic/interface/exclusive_monitor.h>

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cstdarg>
#include <memory>
#include <vector>
#include <unordered_map>
#include <atomic>
#include <mutex>
#include <sys/mman.h>
#include <pthread.h>
#include <unistd.h>
#include <sched.h>
#include <setjmp.h>
#include <csignal>

static thread_local sigjmp_buf t_safe_read_env;
static thread_local bool t_in_safe_read = false;

extern "C" int arm64_dynarmic_handle_fault(int sig, void *info, void *ucontext) {
    (void)info;
    (void)ucontext;
    if ((sig == SIGSEGV || sig == SIGBUS) && t_in_safe_read) {
        t_in_safe_read = false;
        siglongjmp(t_safe_read_env, 1);
        return 1;
    }
    return 0;
}

__asm__(
".text\n"
".weak bridge_call_host\n"
".type bridge_call_host, @function\n"
"bridge_call_host:\n"
"    pushq %rbp\n"
"    movq %rsp, %rbp\n"
"    pushq %rbx\n"
"    pushq %r12\n"
"    pushq %r13\n"
"    pushq %r14\n"
"    pushq %r15\n"
"    pushq %rax\n"
"    movq %rdi, %r12\n"
"    movq %rsi, %r13\n"
"    movq %rdx, %r14\n"
"    movq %rcx, %r15\n"
"    movq %r8, %rbx\n"
"    subq $4096, %rsp\n"
"    cld\n"
"    movq %r15, %rsi\n"
"    movq %rsp, %rdi\n"
"    movl $512, %ecx\n"
"    rep movsq\n"
"    movq 0(%r14), %xmm0\n"
"    movq 8(%r14), %xmm1\n"
"    movq 16(%r14), %xmm2\n"
"    movq 24(%r14), %xmm3\n"
"    movq 32(%r14), %xmm4\n"
"    movq 40(%r14), %xmm5\n"
"    movq 48(%r14), %xmm6\n"
"    movq 56(%r14), %xmm7\n"
"    movq 0(%r13), %rdi\n"
"    movq 8(%r13), %rsi\n"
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
".size bridge_call_host, .-bridge_call_host\n"
".weak bridge_call_host_fast\n"
".type bridge_call_host_fast, @function\n"
"bridge_call_host_fast:\n"
"    pushq %rbp\n"
"    movq %rsp, %rbp\n"
"    pushq %rbx\n"
"    pushq %r12\n"
"    pushq %r13\n"
"    pushq %r14\n"
"    movq %rdi, %r12\n"
"    movq %rsi, %r13\n"
"    movq %rdx, %r14\n"
"    movq %rcx, %rbx\n"
"    movq 0(%r14), %xmm0\n"
"    movq 8(%r14), %xmm1\n"
"    movq 16(%r14), %xmm2\n"
"    movq 24(%r14), %xmm3\n"
"    movq 32(%r14), %xmm4\n"
"    movq 40(%r14), %xmm5\n"
"    movq 48(%r14), %xmm6\n"
"    movq 56(%r14), %xmm7\n"
"    movq 0(%r13), %rdi\n"
"    movq 8(%r13), %rsi\n"
"    movq 16(%r13), %rdx\n"
"    movq 24(%r13), %rcx\n"
"    movq 32(%r13), %r8\n"
"    movq 40(%r13), %r9\n"
"    pushq 56(%r13)\n"
"    pushq 48(%r13)\n"
"    movb $8, %al\n"
"    cld\n"
"    callq *%r12\n"
"    addq $16, %rsp\n"
"    testq %rbx, %rbx\n"
"    jz 1f\n"
"    movq %xmm0, (%rbx)\n"
"1:\n"
"    popq %r14\n"
"    popq %r13\n"
"    popq %r12\n"
"    popq %rbx\n"
"    popq %rbp\n"
"    ret\n"
".size bridge_call_host_fast, .-bridge_call_host_fast\n"
);

extern "C" uint64_t bridge_call_host(
    uintptr_t fn,
    const uint64_t *int_args,
    const uint64_t *fp_args,
    const uint64_t *stack_args,
    uint64_t *ret_fp
);

extern "C" uint64_t bridge_call_host_fast(
    uintptr_t fn,
    const uint64_t *int_args,
    const uint64_t *fp_args,
    uint64_t *ret_fp
);

#define PROFILE_HASH_SIZE 1024
struct ProfileEntry { uintptr_t fn; uint64_t count; };
static ProfileEntry g_thunk_profile[PROFILE_HASH_SIZE];

#define THUNK_TRACE_SIZE 1024
struct ThunkTraceEntry {
    const char *name;
    uint64_t pc;
    uint64_t x0, x1, x2;
};
static ThunkTraceEntry g_thunk_trace[THUNK_TRACE_SIZE];
static std::atomic<uint32_t> g_thunk_trace_idx{0};
static std::atomic<uint64_t> g_thunk_count{0};

struct HostThunkEntry {
    uintptr_t host_func;
    const char *name;
    uint8_t needs_stack_args;
};
#define MAX_HOST_THUNKS 8192
static HostThunkEntry g_thunks[MAX_HOST_THUNKS];
static int g_num_thunks = 0;
static std::unordered_map<uintptr_t, int> g_thunk_map;
static std::mutex g_thunk_lock;
static uint32_t *g_thunk_page = nullptr;
static uint32_t *g_thunk_page_rw = nullptr;
static size_t g_thunk_page_size = 0x20000;
static uintptr_t g_ret_trampoline = 0;

struct GuestRegion {
    uintptr_t start;
    uintptr_t end;
};
static GuestRegion g_guest_regions[64];
static std::atomic<int> g_num_guest_regions{0};
static std::mutex g_regions_lock;

static int g_global_initialized = 0;
static std::mutex g_init_lock;
static size_t g_guest_stack_size = 32 * 1024 * 1024;
static size_t g_guest_tls_size = 0x10000;
static int g_debug_dynarmic = 0;
static bool g_use_fastmem = true;
static std::unique_ptr<Dynarmic::ExclusiveMonitor> g_exclusive_monitor;
static std::atomic<size_t> g_next_thread_id{0};

// Per-thread state
static thread_local bool t_thread_initialized = false;
static thread_local size_t t_thread_id = 0;
static thread_local uintptr_t t_guest_stack_base = 0;
static thread_local uintptr_t t_guest_stack_top = 0;
static thread_local void *t_guest_tls = nullptr;
static thread_local uint64_t t_tpidr_el0 = 0;

class GtaCallbacks;
static thread_local std::unique_ptr<GtaCallbacks> t_callbacks;
static thread_local std::vector<std::unique_ptr<Dynarmic::A64::Jit>> t_jit_pool;
static thread_local size_t t_active_depth = 0;

static Dynarmic::A64::Jit *GetCurrentJit() {
    if (t_jit_pool.empty())
        return nullptr;
    if (t_active_depth > 0) {
        size_t idx = t_active_depth - 1;
        if (idx < t_jit_pool.size())
            return t_jit_pool[idx].get();
    }
    return t_jit_pool.back().get();
}

#include "util.h"

extern "C" void arm64_dynarmic_dump_thunk_trace(void) {
    debugPrintf("\n--- Last %d Host Thunk Calls (Dynarmic) ---\n", THUNK_TRACE_SIZE);
    fprintf(stderr, "\n--- Last %d Host Thunk Calls (Dynarmic) ---\n", THUNK_TRACE_SIZE);
    uint32_t start = g_thunk_trace_idx.load(std::memory_order_relaxed);
    for (int i = 0; i < THUNK_TRACE_SIZE; i++) {
        uint32_t idx = (start + i) % THUNK_TRACE_SIZE;
        if (g_thunk_trace[idx].name) {
            debugPrintf("[%4d] PC: 0x%016llx | %s(0x%lx, 0x%lx, 0x%lx)\n", 
                        i, (unsigned long long)g_thunk_trace[idx].pc, 
                        g_thunk_trace[idx].name, 
                        (unsigned long)g_thunk_trace[idx].x0,
                        (unsigned long)g_thunk_trace[idx].x1,
                        (unsigned long)g_thunk_trace[idx].x2);
            fprintf(stderr, "[%4d] PC: 0x%016llx | %s(0x%lx, 0x%lx, 0x%lx)\n", 
                    i, (unsigned long long)g_thunk_trace[idx].pc, 
                    g_thunk_trace[idx].name, 
                    (unsigned long)g_thunk_trace[idx].x0,
                    (unsigned long)g_thunk_trace[idx].x1,
                    (unsigned long)g_thunk_trace[idx].x2);
        }
    }
    debugPrintf("-------------------------------------------\n\n");
    fprintf(stderr, "-------------------------------------------\n\n");
}

extern "C" void arm64_dynarmic_dump_registers(void) {
    auto *jit = GetCurrentJit();
    if (!jit) return;
    debugPrintf("--- Guest Registers (Dynarmic) ---\n");
    debugPrintf("PC: 0x%016llx\n", (unsigned long long)jit->GetPC());
    debugPrintf("SP: 0x%016llx\n", (unsigned long long)jit->GetSP());
    fprintf(stderr, "--- Guest Registers (Dynarmic) ---\n");
    fprintf(stderr, "PC: 0x%016llx\n", (unsigned long long)jit->GetPC());
    fprintf(stderr, "SP: 0x%016llx\n", (unsigned long long)jit->GetSP());
    for (int i = 0; i < 31; i += 2) {
        debugPrintf(" x%02d: 0x%016llx  x%02d: 0x%016llx\n", 
                    i, (unsigned long long)jit->GetRegister(i),
                    i + 1, (i + 1 < 31) ? (unsigned long long)jit->GetRegister(i + 1) : 0ULL);
        fprintf(stderr, " x%02d: 0x%016llx  x%02d: 0x%016llx\n", 
                i, (unsigned long long)jit->GetRegister(i),
                i + 1, (i + 1 < 31) ? (unsigned long long)jit->GetRegister(i + 1) : 0ULL);
    }
    debugPrintf("-----------------------------------\n\n");
    fprintf(stderr, "-----------------------------------\n\n");
}

static void dump_thunk_trace(void) {
    arm64_dynarmic_dump_thunk_trace();
}

static void dump_guest_registers(void) {
    arm64_dynarmic_dump_registers();
}

static inline bool is_valid_guest_addr(uintptr_t vaddr, size_t size) {
    if (__builtin_expect(vaddr < 0x10000 || (vaddr + size) > 0x7fffffffffffULL, 0)) {
        return false;
    }
    return true;
}

class GtaCallbacks final : public Dynarmic::A64::UserCallbacks {
public:
    std::optional<std::uint32_t> MemoryReadCode(Dynarmic::A64::VAddr vaddr) override {
        if (__builtin_expect(vaddr < 0x10000 || (vaddr & 3) != 0, 0)) return std::nullopt;
        if (__builtin_expect(!arm64_dynarmic_is_guest_code(vaddr), 0)) {
            if (g_thunk_page && vaddr >= (uintptr_t)g_thunk_page && vaddr < (uintptr_t)g_thunk_page + g_thunk_page_size) {
                return *reinterpret_cast<const uint32_t*>(vaddr);
            }
            return std::nullopt;
        }
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return std::nullopt;
        }
        uint32_t val = *reinterpret_cast<const uint32_t*>(vaddr);
        t_in_safe_read = false;
        return val;
    }
    uint8_t MemoryRead8(Dynarmic::A64::VAddr vaddr) override {
        if (__builtin_expect(vaddr < 0x10000, 0)) return 0;
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return 0;
        }
        uint8_t val = *reinterpret_cast<const uint8_t*>(vaddr);
        t_in_safe_read = false;
        return val;
    }
    uint16_t MemoryRead16(Dynarmic::A64::VAddr vaddr) override {
        if (__builtin_expect(vaddr < 0x10000, 0)) return 0;
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return 0;
        }
        uint16_t val = *reinterpret_cast<const uint16_t*>(vaddr);
        t_in_safe_read = false;
        return val;
    }
    uint32_t MemoryRead32(Dynarmic::A64::VAddr vaddr) override {
        if (__builtin_expect(vaddr < 0x10000, 0)) return 0;
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return 0;
        }
        uint32_t val = *reinterpret_cast<const uint32_t*>(vaddr);
        t_in_safe_read = false;
        return val;
    }
    uint64_t MemoryRead64(Dynarmic::A64::VAddr vaddr) override {
        if (__builtin_expect(vaddr < 0x10000, 0)) return 0;
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return 0;
        }
        uint64_t val = *reinterpret_cast<const uint64_t*>(vaddr);
        t_in_safe_read = false;
        return val;
    }
    Dynarmic::A64::Vector MemoryRead128(Dynarmic::A64::VAddr vaddr) override {
        Dynarmic::A64::Vector v{0, 0};
        if (__builtin_expect(vaddr < 0x10000, 0)) return v;
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return v;
        }
        std::memcpy(&v, reinterpret_cast<const void*>(vaddr), 16);
        t_in_safe_read = false;
        return v;
    }

    void MemoryWrite8(Dynarmic::A64::VAddr vaddr, uint8_t value) override {
        if (__builtin_expect(vaddr < 0x10000, 0)) return;
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return;
        }
        *reinterpret_cast<uint8_t*>(vaddr) = value;
        t_in_safe_read = false;
    }
    void MemoryWrite16(Dynarmic::A64::VAddr vaddr, uint16_t value) override {
        if (__builtin_expect(vaddr < 0x10000, 0)) return;
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return;
        }
        *reinterpret_cast<uint16_t*>(vaddr) = value;
        t_in_safe_read = false;
    }
    void MemoryWrite32(Dynarmic::A64::VAddr vaddr, uint32_t value) override {
        if (__builtin_expect(vaddr < 0x10000, 0)) return;
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return;
        }
        *reinterpret_cast<uint32_t*>(vaddr) = value;
        t_in_safe_read = false;
    }
    void MemoryWrite64(Dynarmic::A64::VAddr vaddr, uint64_t value) override {
        if (__builtin_expect(vaddr < 0x10000, 0)) return;
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return;
        }
        *reinterpret_cast<uint64_t*>(vaddr) = value;
        t_in_safe_read = false;
    }
    void MemoryWrite128(Dynarmic::A64::VAddr vaddr, Dynarmic::A64::Vector value) override {
        if (__builtin_expect(vaddr < 0x10000, 0)) return;
        t_in_safe_read = true;
        if (__builtin_expect(sigsetjmp(t_safe_read_env, 1) != 0, 0)) {
            t_in_safe_read = false;
            return;
        }
        std::memcpy(reinterpret_cast<void*>(vaddr), &value, 16);
        t_in_safe_read = false;
    }

    bool MemoryWriteExclusive8(Dynarmic::A64::VAddr vaddr, uint8_t value, uint8_t expected) override {
        return __sync_bool_compare_and_swap(reinterpret_cast<uint8_t*>(vaddr), expected, value);
    }
    bool MemoryWriteExclusive16(Dynarmic::A64::VAddr vaddr, uint16_t value, uint16_t expected) override {
        return __sync_bool_compare_and_swap(reinterpret_cast<uint16_t*>(vaddr), expected, value);
    }
    bool MemoryWriteExclusive32(Dynarmic::A64::VAddr vaddr, uint32_t value, uint32_t expected) override {
        return __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(vaddr), expected, value);
    }
    bool MemoryWriteExclusive64(Dynarmic::A64::VAddr vaddr, uint64_t value, uint64_t expected) override {
        return __sync_bool_compare_and_swap(reinterpret_cast<uint64_t*>(vaddr), expected, value);
    }
    bool MemoryWriteExclusive128(Dynarmic::A64::VAddr vaddr, Dynarmic::A64::Vector value, Dynarmic::A64::Vector expected) override {
#if defined(__x86_64__)
        uint64_t exp_lo = expected[0], exp_hi = expected[1];
        uint64_t val_lo = value[0], val_hi = value[1];
        uint8_t success;
        __asm__ __volatile__(
            "lock cmpxchg16b (%6)\n\t"
            "sete %0"
            : "=q"(success), "+a"(exp_lo), "+d"(exp_hi)
            : "b"(val_lo), "c"(val_hi), "m"(*reinterpret_cast<__int128*>(vaddr)), "r"(vaddr)
            : "cc", "memory"
        );
        return success != 0;
#else
        return false;
#endif
    }

    void InterpreterFallback(Dynarmic::A64::VAddr pc, size_t num_instructions) override {
        fprintf(stderr, "[Dynarmic] Interpreter fallback requested at PC=0x%lx (num_insts=%zu) -- halting execution\n",
                (unsigned long)pc, num_instructions);
        dump_guest_registers();
        dump_thunk_trace();
        auto *jit = GetCurrentJit();
        if (jit) {
            jit->HaltExecution(Dynarmic::HaltReason::UserDefined2);
        }
    }

    void CallSVC(uint32_t swi) override {
        auto *jit = GetCurrentJit();
        if (!jit) {
            fprintf(stderr, "[Dynarmic] CallSVC called without active JIT!\n");
            abort();
        }

        if (swi == 1) {
            /* Unified fast Dynarmic -> Native x86_64 Recompiled function trampoline (8-byte svc #1; ret) */
            uintptr_t entry = (uintptr_t)(jit->GetPC() - 4);
            auto regs = jit->GetRegisters();
            uint64_t sp = jit->GetSP();
            auto vecs = jit->GetVectors();
            if (recomp_enter_from_dynarmic(entry, regs.data(), &sp, vecs.data(), t_tpidr_el0)) {
                jit->SetRegisters(regs);
                jit->SetSP(sp);
                jit->SetVectors(vecs);
                return;
            }
            fprintf(stderr, "[Dynarmic] Error: SVC #1 hit at 0x%lx with no registered recompiled function!\n",
                    (unsigned long)entry);
            abort();
        }

        uint64_t thunk_id = jit->GetRegister(16);
        if (__builtin_expect(thunk_id == 0, 0)) {
            // Return trampoline hit! Function execution finished
            jit->HaltExecution(Dynarmic::HaltReason::UserDefined1);
            return;
        }

        if (thunk_id < (uint64_t)g_num_thunks) {
            HostThunkEntry *ent = &g_thunks[thunk_id];
            uint32_t trace_idx = g_thunk_trace_idx.fetch_add(1, std::memory_order_relaxed) % THUNK_TRACE_SIZE;
            g_thunk_trace[trace_idx].name = ent->name ? ent->name : "unknown";
            g_thunk_trace[trace_idx].pc = jit->GetPC();
            g_thunk_trace[trace_idx].x0 = jit->GetRegister(0);
            g_thunk_trace[trace_idx].x1 = jit->GetRegister(1);
            g_thunk_trace[trace_idx].x2 = jit->GetRegister(2);

            if (__builtin_expect(g_debug_dynarmic, 0)) {
                g_thunk_count.fetch_add(1, std::memory_order_relaxed);

                if (thunk_id < PROFILE_HASH_SIZE) {
                    g_thunk_profile[thunk_id].fn = ent->host_func;
                    g_thunk_profile[thunk_id].count++;
                }

                printf("[Dynarmic] [Thread %lx] Host hook '%s' called (a0=0x%lx, a1=0x%lx, a2=0x%lx)\n",
                       (unsigned long)pthread_self(),
                       ent->name ? ent->name : "unnamed",
                       (unsigned long)jit->GetRegister(0),
                       (unsigned long)jit->GetRegister(1),
                       (unsigned long)jit->GetRegister(2));
                fflush(stdout);
            }

            uint64_t int_args[8];
            for (int i = 0; i < 8; i++) {
                int_args[i] = jit->GetRegister(i);
            }

            uint64_t fp_args[8];
            for (int i = 0; i < 8; i++) {
                fp_args[i] = jit->GetVector(i)[0];
            }

            uint64_t ret_fp = 0;
            uint64_t stack_args[512] __attribute__((aligned(16)));
            stack_args[0] = int_args[6];
            stack_args[1] = int_args[7];
            uint64_t *guest_sp = (uint64_t *)jit->GetSP();
            if (guest_sp) {
                uintptr_t sp_val = (uintptr_t)guest_sp;
                size_t avail = (sp_val >= t_guest_stack_base && sp_val < t_guest_stack_base + g_guest_stack_size)
                             ? (t_guest_stack_base + g_guest_stack_size - sp_val) / sizeof(uint64_t)
                             : 0;
                size_t to_copy = avail < 510 ? avail : 510;
                if (to_copy > 0) {
                    memcpy(&stack_args[2], guest_sp, to_copy * sizeof(uint64_t));
                }
                if (to_copy < 510) {
                    memset(&stack_args[2 + to_copy], 0, (510 - to_copy) * sizeof(uint64_t));
                }
            } else {
                memset(&stack_args[2], 0, 510 * sizeof(uint64_t));
            }
            uint64_t ret = bridge_call_host(ent->host_func, int_args, fp_args, stack_args, &ret_fp);

            jit->SetRegister(0, ret);
            jit->SetVector(0, {ret_fp, 0});
            return;
        }

        fprintf(stderr, "[Dynarmic] Error: invalid host thunk ID %lu at PC=0x%lx\n",
                (unsigned long)thunk_id, (unsigned long)jit->GetPC());
        abort();
    }

    void ExceptionRaised(Dynarmic::A64::VAddr pc, Dynarmic::A64::Exception exception) override {
        if (exception == Dynarmic::A64::Exception::Breakpoint) {
            fprintf(stderr, "[Dynarmic] Breakpoint exception raised at PC=0x%lx\n", (unsigned long)pc);
            return;
        }
        if (exception == Dynarmic::A64::Exception::NoExecuteFault && pc == 0) {
            auto *jit = GetCurrentJit();
            if (jit) {
                uint64_t lr = jit->GetRegister(30);
                fprintf(stderr, "[Dynarmic] Warning: Caught branch to NULL (PC=0) from LR=0x%lx -- recovering to caller\n",
                        (unsigned long)lr);
                jit->SetPC(lr);
                jit->SetRegister(0, 0);
                return;
            }
        }
        fprintf(stderr, "\n==================== DYNARMIC EXCEPTION ====================\n");
        fprintf(stderr, "Exception %d on thread %lx at PC=0x%lx\n",
                (int)exception, (unsigned long)pthread_self(), (unsigned long)pc);
        dump_guest_registers();
        dump_thunk_trace();
        fprintf(stderr, "============================================================\n");
        fflush(stderr);
        auto *jit = GetCurrentJit();
        if (jit) {
            jit->HaltExecution(Dynarmic::HaltReason::UserDefined2);
        }
    }

    void AddTicks(uint64_t) override {}
    uint64_t GetTicksRemaining() override { return UINT64_MAX; }
    uint64_t GetCNTPCT() override {
#if defined(__x86_64__)
        return __builtin_ia32_rdtsc();
#else
        return 0;
#endif
    }
};

static Dynarmic::A64::UserConfig CreateUserConfig(size_t processor_id) {
    Dynarmic::A64::UserConfig conf;
    conf.callbacks = t_callbacks.get();
    conf.global_monitor = g_exclusive_monitor.get();
    conf.processor_id = processor_id;
    conf.enable_cycle_counting = false;
    conf.wall_clock_cntpct = true;
    conf.tpidr_el0 = &t_tpidr_el0;
    conf.tpidrro_el0 = &t_tpidr_el0;

    conf.unsafe_optimizations = true;
    conf.optimizations = Dynarmic::all_safe_optimizations |
                         Dynarmic::OptimizationFlag::Unsafe_IgnoreGlobalMonitor |
                         Dynarmic::OptimizationFlag::Unsafe_IgnoreStandardFPCRValue |
                         Dynarmic::OptimizationFlag::Unsafe_UnfuseFMA |
                         Dynarmic::OptimizationFlag::Unsafe_ReducedErrorFP |
                         Dynarmic::OptimizationFlag::Unsafe_InaccurateNaN;
    conf.code_cache_size = 512 * 1024 * 1024;

    if (g_use_fastmem) {
        conf.fastmem_pointer = (uintptr_t)0;
        conf.fastmem_address_space_bits = 64;
        conf.silently_mirror_fastmem = false;
        conf.recompile_on_fastmem_failure = true;
        conf.fastmem_exclusive_access = false;
        conf.recompile_on_exclusive_fastmem_failure = false;
    } else {
        conf.fastmem_pointer = std::nullopt;
    }
    return conf;
}

static void PrewarmJit(Dynarmic::A64::Jit *jit) {
    if (!jit || !g_ret_trampoline)
        return;
    t_active_depth++;
    jit->SetPC(g_ret_trampoline);
    jit->SetRegister(16, 0);
    jit->SetSP(t_guest_stack_top);
    Dynarmic::HaltReason hr = jit->Run();
    if (Dynarmic::Has(hr, Dynarmic::HaltReason::UserDefined1)) {
        jit->ClearHalt(Dynarmic::HaltReason::UserDefined1);
    }
    t_active_depth--;
}

static int arm64_dynarmic_thread_init(void) {
    if (t_thread_initialized)
        return 0;

    t_thread_id = g_next_thread_id.fetch_add(1);

    /* Allocate guest stack for this thread */
    void *stk = mmap(NULL, g_guest_stack_size, PROT_READ | PROT_WRITE,
                     MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (stk == MAP_FAILED) {
        fprintf(stderr, "[Dynarmic] Failed to allocate guest stack for thread %zu\n", t_thread_id);
        return -1;
    }
    t_guest_stack_base = (uintptr_t)stk;
    t_guest_stack_top = t_guest_stack_base + g_guest_stack_size - 0x100000; // 1 MB mapped headroom above guest stack

    /* Allocate guest TLS for this thread */
    t_guest_tls = mmap(NULL, g_guest_tls_size, PROT_READ | PROT_WRITE,
                       MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
    if (t_guest_tls == MAP_FAILED) {
        fprintf(stderr, "[Dynarmic] Failed to allocate guest TLS for thread %zu\n", t_thread_id);
        return -1;
    }

    uint64_t *tls_slots = (uint64_t *)t_guest_tls;
    tls_slots[0] = (uint64_t)(uintptr_t)t_guest_tls;
    tls_slots[1] = (uint64_t)pthread_self();
    tls_slots[2] = 0;
    tls_slots[3] = 0;
    tls_slots[4] = 0;
    tls_slots[5] = 0x4242424242424242ULL; // matches __stack_chk_guard_fake

    t_tpidr_el0 = (uintptr_t)t_guest_tls;

    t_callbacks = std::make_unique<GtaCallbacks>();
    t_jit_pool.push_back(std::make_unique<Dynarmic::A64::Jit>(CreateUserConfig(t_thread_id * 8)));

    // Pre-warm the JIT dispatcher and code cache with a NOP return trampoline
    PrewarmJit(t_jit_pool.back().get());

    t_thread_initialized = true;

    if (g_debug_dynarmic) {
        printf("[Dynarmic] Thread %zu (%lx) initialized. Guest SP=0x%lx, TLS=0x%lx\n",
               t_thread_id, (unsigned long)pthread_self(),
               (unsigned long)t_guest_stack_top, (unsigned long)t_guest_tls);
        fflush(stdout);
    }
    return 0;
}

extern "C" {

int arm64_dynarmic_init(void) {
    if (g_global_initialized)
        return 0;

    std::lock_guard<std::mutex> lock(g_init_lock);
    if (g_global_initialized)
        return 0;

    const char *dbg = getenv("GTASA_DYNARMIC_DEBUG");
    if (dbg && atoi(dbg) > 0)
        g_debug_dynarmic = 1;

    const char *fmem = getenv("GTASA_DYNARMIC_FASTMEM");
    if (fmem && atoi(fmem) == 0) {
        g_use_fastmem = false;
        printf("[Dynarmic] Fastmem explicitly disabled via environment variable.\n");
    } else {
        g_use_fastmem = true;
    }

    printf("[Dynarmic] Initializing ARM64 Dynarmic JIT execution runtime (fastmem=%s)...\n",
           g_use_fastmem ? "enabled" : "disabled");
    fflush(stdout);

    // Support up to 64 virtual CPU cores / depth levels in exclusive monitor
    g_exclusive_monitor = std::make_unique<Dynarmic::ExclusiveMonitor>(64);

    /* Allocate host thunk page with W^X dual alias (MAP_SHARED) and MAP_HUGETLB if available */
    size_t huge_size = 2 * 1024 * 1024;
    g_thunk_page_size = huge_size;
    g_thunk_page = nullptr;
    g_thunk_page_rw = nullptr;

    // 1. Try memfd with MFD_HUGETLB for huge page backing (2MB)
    int memfd = -1;
#if defined(MFD_HUGETLB)
    memfd = memfd_create("dynarmic_thunks", MFD_CLOEXEC | MFD_HUGETLB);
    if (memfd >= 0) {
        if (ftruncate(memfd, g_thunk_page_size) != 0) {
            close(memfd);
            memfd = -1;
        }
    }
#endif

    // 2. Fallback to standard memfd (4KB pages with MADV_HUGEPAGE advice)
    if (memfd < 0) {
        g_thunk_page_size = 0x20000;
        memfd = memfd_create("dynarmic_thunks", MFD_CLOEXEC);
        if (memfd >= 0) {
            if (ftruncate(memfd, g_thunk_page_size) != 0) {
                close(memfd);
                memfd = -1;
            }
        }
    }

    if (memfd >= 0) {
        // Map RX executable alias for JIT execution
        g_thunk_page = (uint32_t *)mmap(NULL, g_thunk_page_size,
                                        PROT_READ | PROT_EXEC,
                                        MAP_SHARED, memfd, 0);
        // Map RW writable alias for thunk stub installation
        g_thunk_page_rw = (uint32_t *)mmap(NULL, g_thunk_page_size,
                                           PROT_READ | PROT_WRITE,
                                           MAP_SHARED, memfd, 0);
        close(memfd);

        if (g_thunk_page == MAP_FAILED || g_thunk_page_rw == MAP_FAILED) {
            if (g_thunk_page != MAP_FAILED) munmap(g_thunk_page, g_thunk_page_size);
            if (g_thunk_page_rw != MAP_FAILED) munmap(g_thunk_page_rw, g_thunk_page_size);
            g_thunk_page = nullptr;
            g_thunk_page_rw = nullptr;
        } else {
            madvise(g_thunk_page, g_thunk_page_size, MADV_HUGEPAGE);
            madvise(g_thunk_page_rw, g_thunk_page_size, MADV_HUGEPAGE);
        }
    }

    // 3. Fallback to anonymous RWX mmap if memfd dual-alias failed
    if (!g_thunk_page) {
        g_thunk_page_size = 0x20000;
        void *p = mmap(NULL, g_thunk_page_size,
                       PROT_READ | PROT_WRITE | PROT_EXEC,
                       MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
        if (p == MAP_FAILED) {
            fprintf(stderr, "[Dynarmic] Failed to allocate thunk page\n");
            return -1;
        }
        g_thunk_page = (uint32_t *)p;
        g_thunk_page_rw = g_thunk_page;
        madvise(g_thunk_page, g_thunk_page_size, MADV_HUGEPAGE);
    }

    /* Setup Return Trampoline at index 0 via writable alias */
    g_thunk_page_rw[0] = 0xd2800010; /* movz x16, #0 */
    g_thunk_page_rw[1] = 0xf2a00010; /* movk x16, #0, lsl #16 */
    g_thunk_page_rw[2] = 0xd4000001; /* svc #0 */
    g_thunk_page_rw[3] = 0xd65f03c0; /* ret */
    std::atomic_thread_fence(std::memory_order_release);
    g_ret_trampoline = (uintptr_t)&g_thunk_page[0];
    g_num_thunks = 1;
    g_thunk_map.clear();

    g_global_initialized = 1;

    arm64_dynarmic_thread_init();

    /* Ensure SA_NODEFER is active on SIGSEGV so nested safe-fault handling isn't blocked,
     * without requiring any patches to upstream Dynarmic. */
    struct sigaction sa;
    if (sigaction(SIGSEGV, nullptr, &sa) == 0 && !(sa.sa_flags & SA_NODEFER)) {
        sa.sa_flags |= SA_NODEFER;
        sigaction(SIGSEGV, &sa, nullptr);
    }

    printf("[Dynarmic] Runtime initialized successfully. Main SP=0x%lx, TLS=0x%lx, Thunk RX=0x%lx, RW=0x%lx\n",
           (unsigned long)t_guest_stack_top, (unsigned long)t_guest_tls,
           (unsigned long)g_thunk_page, (unsigned long)g_thunk_page_rw);
    fflush(stdout);
    return 0;
}

void arm64_dynarmic_shutdown(void) {
    if (g_thunk_page_rw && g_thunk_page_rw != g_thunk_page) {
        munmap(g_thunk_page_rw, g_thunk_page_size);
        g_thunk_page_rw = nullptr;
    }
    if (g_thunk_page) {
        munmap(g_thunk_page, g_thunk_page_size);
        g_thunk_page = nullptr;
    }
    g_thunk_map.clear();
    g_num_thunks = 0;
    t_jit_pool.clear();
    t_callbacks.reset();
    if (t_guest_tls) {
        munmap(t_guest_tls, g_guest_tls_size);
        t_guest_tls = nullptr;
    }
    if (t_guest_stack_base) {
        munmap((void *)t_guest_stack_base, g_guest_stack_size);
        t_guest_stack_base = 0;
    }
    g_global_initialized = 0;
}

void arm64_dynarmic_register_memory(uintptr_t addr, size_t size, int is_exec, int is_write) {
    (void)is_write;
    if (!addr || !size)
        return;
    uintptr_t start = addr & ~(0xffful);
    uintptr_t end = (addr + size + 0xffful) & ~(0xffful);

    std::lock_guard<std::mutex> lock(g_regions_lock);
    int cur_count = g_num_guest_regions.load(std::memory_order_relaxed);
    if (is_exec) {
        int found = 0;
        for (int i = 0; i < cur_count; i++) {
            if (g_guest_regions[i].start == start && g_guest_regions[i].end == end) {
                found = 1;
                break;
            }
        }
        if (!found && cur_count < 64) {
            g_guest_regions[cur_count].start = start;
            g_guest_regions[cur_count].end = end;
            g_num_guest_regions.store(cur_count + 1, std::memory_order_release);
        }
    } else {
        for (int i = 0; i < cur_count; i++) {
            if (g_guest_regions[i].start >= start && g_guest_regions[i].end <= end) {
                for (int j = i; j < cur_count - 1; j++) {
                    g_guest_regions[j] = g_guest_regions[j + 1];
                }
                cur_count--;
                g_num_guest_regions.store(cur_count, std::memory_order_release);
                i--;
            }
        }
    }
}

int arm64_dynarmic_is_guest_code(uintptr_t addr) {
    int count = g_num_guest_regions.load(std::memory_order_acquire);
    for (int i = 0; i < count; i++) {
        if (addr >= g_guest_regions[i].start && addr < g_guest_regions[i].end) {
            return 1;
        }
    }
    return 0;
}

void arm64_dynarmic_clear_cache(void) {
    for (auto &jit : t_jit_pool) {
        if (jit) jit->ClearCache();
    }
}

void arm64_dynarmic_invalidate_range(uintptr_t addr, size_t size) {
    for (auto &jit : t_jit_pool) {
        if (jit) jit->InvalidateCacheRange(addr, size);
    }
}

uintptr_t arm64_dynarmic_create_host_thunk(uintptr_t host_func, const char *name) {
    if (!host_func)
        return 0;

    std::lock_guard<std::mutex> lock(g_thunk_lock);
    auto it = g_thunk_map.find(host_func);
    if (it != g_thunk_map.end()) {
        return (uintptr_t)&g_thunk_page[it->second * 4];
    }

    if (g_num_thunks >= MAX_HOST_THUNKS) {
        fprintf(stderr, "[Dynarmic] Error: Out of host thunks!\n");
        abort();
    }

    int id = g_num_thunks++;
    g_thunks[id].host_func = host_func;
    g_thunks[id].name = name;
    if (id == 76) {
        printf("[Dynarmic] Thunk 76 is: %s (fn=%lx)\n", name ? name : "unnamed", host_func);
        fflush(stdout);
    }
    g_thunks[id].needs_stack_args = (name && (strstr(name, "glTexImage2D") != nullptr || strstr(name, "glTexSubImage2D") != nullptr)) ? 1 : 0;
    g_thunk_map[host_func] = id;

    // Item 10 & 12: Write thunk stub via writable alias with MOVZ + MOVK for clean 32-bit IDs
    uint32_t *t = &g_thunk_page_rw[id * 4];
    t[0] = 0xd2800010 | (((uint32_t)id & 0xffff) << 5);         /* movz x16, #(id & 0xffff) */
    t[1] = 0xf2a00010 | ((((uint32_t)id >> 16) & 0xffff) << 5);  /* movk x16, #(id >> 16), lsl #16 */
    t[2] = 0xd4000001;                                           /* svc #0 */
    t[3] = 0xd65f03c0;                                           /* ret */
    std::atomic_thread_fence(std::memory_order_release);

    return (uintptr_t)&g_thunk_page[id * 4];
}

uintptr_t arm64_dynarmic_unwrap_thunk(uintptr_t addr) {
    if (!g_thunk_page)
        return 0;
    uintptr_t base = (uintptr_t)g_thunk_page;
    if (addr >= base && addr < base + g_thunk_page_size) {
        size_t id = (size_t)((addr - base) >> 4);
        if (id > 0 && id < (size_t)g_num_thunks) {
            return g_thunks[id].host_func;
        }
    }
    return 0;
}

uint64_t arm64_dynarmic_get_current_sp(void) {
    if (!t_thread_initialized) return 0;
    auto *jit = GetCurrentJit();
    return jit ? jit->GetSP() : t_guest_stack_top;
}

uint64_t arm64_dynarmic_get_tpidr(void) {
    return t_thread_initialized ? t_tpidr_el0 : 0;
}

uint64_t arm64_dynarmic_call_ctx(uintptr_t func_addr, A64Ctx *ctx) {
    if (!t_thread_initialized) {
        if (!g_global_initialized) {
            if (arm64_dynarmic_init() < 0) abort();
        } else {
            if (arm64_dynarmic_thread_init() < 0) abort();
        }
    }
    size_t depth = t_active_depth++;
    if (depth >= t_jit_pool.size()) {
        size_t proc_id = t_thread_id * 8 + depth;
        t_jit_pool.push_back(std::make_unique<Dynarmic::A64::Jit>(CreateUserConfig(proc_id)));
        PrewarmJit(t_jit_pool.back().get());
    }
    Dynarmic::A64::Jit *jit = t_jit_pool[depth].get();

    std::array<uint64_t, 31> regs;
    std::memcpy(regs.data(), ctx->x, 31 * sizeof(uint64_t));
    regs[30] = g_ret_trampoline;
    jit->SetRegisters(regs);
    jit->SetSP(ctx->sp);
    std::array<Dynarmic::A64::Vector, 32> vecs;
    std::memcpy(vecs.data(), ctx->v, 32 * sizeof(A64VReg));
    jit->SetVectors(vecs);
    jit->SetPC(func_addr);

    while (true) {
        Dynarmic::HaltReason hr = jit->Run();
        if (Dynarmic::Has(hr, Dynarmic::HaltReason::UserDefined1)) {
            jit->ClearHalt(Dynarmic::HaltReason::UserDefined1);
            break;
        }
        if (Dynarmic::Has(hr, Dynarmic::HaltReason::UserDefined2)) {
            jit->ClearHalt(Dynarmic::HaltReason::UserDefined2);
            break;
        }
        if (Dynarmic::Has(hr, Dynarmic::HaltReason::CacheInvalidation)) {
            jit->ClearHalt(Dynarmic::HaltReason::CacheInvalidation);
            continue;
        }
        break;
    }

    auto out_regs = jit->GetRegisters();
    std::memcpy(ctx->x, out_regs.data(), 30 * sizeof(uint64_t));
    ctx->sp = jit->GetSP();
    auto out_vecs = jit->GetVectors();
    std::memcpy(ctx->v, out_vecs.data(), 32 * sizeof(A64VReg));

    t_active_depth--;
    return ctx->x[0];
}

void arm64_dynarmic_set_vreg_float(int reg_idx, float val) {
    if (reg_idx < 0 || reg_idx >= 32)
        return;
    if (!t_thread_initialized) {
        if (!g_global_initialized) {
            arm64_dynarmic_init();
        } else {
            arm64_dynarmic_thread_init();
        }
    }
    auto *jit = GetCurrentJit();
    if (!jit && !t_jit_pool.empty())
        jit = t_jit_pool[0].get();
    if (jit) {
        union { float f; uint32_t u; } u = { .f = val };
        jit->SetVector(reg_idx, { (uint64_t)u.u, 0 });
    }
}

void arm64_dynarmic_set_vreg_double(int reg_idx, double val) {
    if (reg_idx < 0 || reg_idx >= 32)
        return;
    if (!t_thread_initialized) {
        if (!g_global_initialized) {
            arm64_dynarmic_init();
        } else {
            arm64_dynarmic_thread_init();
        }
    }
    auto *jit = GetCurrentJit();
    if (!jit && !t_jit_pool.empty())
        jit = t_jit_pool[0].get();
    if (jit) {
        union { double d; uint64_t u; } u = { .d = val };
        jit->SetVector(reg_idx, { u.u, 0 });
    }
}

uint64_t arm64_dynarmic_call_fp(uintptr_t func_addr,
                                int num_int_args, const uint64_t *int_args,
                                int num_fp_args, const float *fp_args) {
    if (!t_thread_initialized) {
        if (!g_global_initialized) {
            if (arm64_dynarmic_init() < 0) {
                fprintf(stderr, "[Dynarmic] Fatal: Failed to init global runtime!\n");
                abort();
            }
        } else {
            if (arm64_dynarmic_thread_init() < 0) {
                fprintf(stderr, "[Dynarmic] Fatal: Failed to init thread runtime!\n");
                abort();
            }
        }
    }

    size_t depth = t_active_depth++;
    if (depth >= t_jit_pool.size()) {
        size_t proc_id = t_thread_id * 8 + depth;
        t_jit_pool.push_back(std::make_unique<Dynarmic::A64::Jit>(CreateUserConfig(proc_id)));
        PrewarmJit(t_jit_pool.back().get());
    }

    Dynarmic::A64::Jit *jit = t_jit_pool[depth].get();

    uint64_t sp_init = (depth > 0) ? t_jit_pool[depth - 1]->GetSP() : t_guest_stack_top;
    uint64_t recomp_sp = recomp_get_current_sp();
    bool used_recomp_sp = false;
    if (recomp_sp != 0 && recomp_sp < sp_init && (sp_init - recomp_sp) < g_guest_stack_size) {
        sp_init = recomp_sp & ~15ULL;
        used_recomp_sp = true;
    }
    jit->SetSP(sp_init);

    /* Set integer arguments in x0..x7 */
    for (int i = 0; i < num_int_args && i < 8; i++) {
        jit->SetRegister(i, int_args ? int_args[i] : 0);
    }
    for (int i = num_int_args; i < 8; i++) {
        jit->SetRegister(i, 0);
    }

    /* Set floating-point arguments in v0..v7 (s0..s7) */
    for (int i = 0; i < num_fp_args && i < 8; i++) {
        union { float f; uint32_t u; } u = { .f = fp_args[i] };
        jit->SetVector(i, { (uint64_t)u.u, 0 });
    }
    for (int i = num_fp_args; i < 8; i++) {
        jit->SetVector(i, { 0, 0 });
    }

    jit->SetPC(func_addr);
    jit->SetRegister(30, g_ret_trampoline);

    if (g_debug_dynarmic) {
        printf("[Dynarmic] [Thread %lx, depth %zu] Call 0x%lx (iargs=%d, fpargs=%d, x0=0x%lx, s0=%f, SP=0x%lx)\n",
               (unsigned long)pthread_self(), depth,
               (unsigned long)func_addr, num_int_args, num_fp_args,
               (unsigned long)jit->GetRegister(0),
               num_fp_args > 0 ? fp_args[0] : 0.0f,
               (unsigned long)jit->GetSP());
        fflush(stdout);
    }

    while (true) {
        Dynarmic::HaltReason hr = jit->Run();
        if (Dynarmic::Has(hr, Dynarmic::HaltReason::UserDefined1)) {
            jit->ClearHalt(Dynarmic::HaltReason::UserDefined1);
            break;
        }
        if (Dynarmic::Has(hr, Dynarmic::HaltReason::UserDefined2)) {
            jit->ClearHalt(Dynarmic::HaltReason::UserDefined2);
            fprintf(stderr, "[Dynarmic] Halted execution at PC=0x%lx\n", (unsigned long)jit->GetPC());
            break;
        }
        if (Dynarmic::Has(hr, Dynarmic::HaltReason::CacheInvalidation)) {
            jit->ClearHalt(Dynarmic::HaltReason::CacheInvalidation);
            continue;
        }
        fprintf(stderr, "[Dynarmic] Unexpected halt reason: 0x%x at PC=0x%lx\n",
                (unsigned int)hr, (unsigned long)jit->GetPC());
        dump_guest_registers();
        dump_thunk_trace();
        break;
    }

    uint64_t retval = jit->GetRegister(0);

    if (depth > 0 && !used_recomp_sp) {
        t_jit_pool[depth - 1]->SetSP(jit->GetSP());
    }

    t_active_depth--;
    return retval;
}

uint64_t arm64_dynarmic_call(uintptr_t func_addr, int num_args, ...) {
    uint64_t args[8] = {0};
    va_list ap;
    va_start(ap, num_args);
    for (int i = 0; i < num_args && i < 8; i++) {
        args[i] = va_arg(ap, uint64_t);
    }
    va_end(ap);
    return arm64_dynarmic_call_fp(func_addr, num_args, args, 0, NULL);
}

Arm64Backend g_arm64_dynarmic_backend = {
    "Dynarmic A64 JIT",
    arm64_dynarmic_init,
    arm64_dynarmic_shutdown,
    arm64_dynarmic_register_memory,
    arm64_dynarmic_create_host_thunk,
    arm64_dynarmic_is_guest_code,
    arm64_dynarmic_set_vreg_float,
    arm64_dynarmic_set_vreg_double,
    arm64_dynarmic_call,
    arm64_dynarmic_call_fp,
    arm64_dynarmic_dump_registers,
    arm64_dynarmic_dump_thunk_trace,
    arm64_dynarmic_handle_fault,
};

} // extern "C"
