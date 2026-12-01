/* cpu_profile.cpp -- lightweight opt-in 1000 Hz SIGPROF hotspot & stutter
 * profiler for LinuxSA.
 *
 * Zero overhead when GTASA_CPU_PROFILE and GTASA_FRAME_PROFILE are unset.
 * When GTASA_CPU_PROFILE=1 is enabled:
 *   - Samples active CPU instruction pointers across all threads at 1000 Hz
 *     via ITIMER_PROF + SA_RESTART (100% async-signal-safe lock-free ring).
 *   - Resolves LinuxSA .symtab + libGame.so .dynsym (demangled via
 *     abi::__cxa_demangle) + Mesa/system shared libraries via dladdr().
 *   - Logs per-frame stutter breakdowns (game_ms, GL upload/shader/sync ms,
 *     per-thread active CPU sample count, and top functions inside that frame)
 *     whenever a frame exceeds GTASA_STUTTER_MS (default: 45ms @30, 28ms @60).
 *   - Prints Top 25 cumulative CPU hotspots every 10s and on exit.
 */

#ifndef _GNU_SOURCE
#define _GNU_SOURCE
#endif

#include "cpu_profile.h"

#include <cxxabi.h>
#include <dlfcn.h>
#include <elf.h>
#include <link.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/time.h>
#include <ucontext.h>

#include <algorithm>
#include <string>
#include <unordered_map>
#include <vector>

namespace {

constexpr uint32_t kRingSize = 131072u; /* Power of 2: ~131s @ 1000 Hz */
constexpr uint32_t kRingMask = kRingSize - 1u;

struct ProfSample {
  uintptr_t rip;
  uint64_t frame_id;
  uint8_t thread_kind;
};

struct SampleCounts {
  uint64_t total = 0;
  uint64_t main_cnt = 0;
  uint64_t rq_cnt = 0;
  uint64_t other_cnt = 0;
};

struct ElfFuncSym {
  uintptr_t start;
  uintptr_t end;
  std::string name;
};

ProfSample g_ring[kRingSize];
volatile uint32_t g_ring_write = 0;
uint32_t g_ring_read = 0;
volatile uint64_t g_cur_frame_id = 0;

int g_cpu_enabled = 0;
int g_stutter_enabled = 0;
uint64_t g_stutter_thresh_ns = 45000000ULL;
uint64_t g_last_report_ns = 0;
uint64_t g_total_samples = 0;
uint64_t g_total_main = 0;
uint64_t g_total_rq = 0;
uint64_t g_total_other = 0;

thread_local uint8_t t_thread_kind = CPU_PROF_THREAD_OTHER;

/* Symbol tables (loaded lazily on Main thread, never in signal handler) */
bool g_syms_loaded = false;
uintptr_t g_exe_slide = 0;
std::vector<ElfFuncSym> g_exe_syms;
std::vector<ElfFuncSym> g_game_syms;
std::unordered_map<uintptr_t, std::string> g_key_name_cache;
std::unordered_map<uintptr_t, SampleCounts> g_accum;

static int find_main_slide_cb(struct dl_phdr_info *info, size_t, void *data) {
  if (info->dlpi_name && info->dlpi_name[0] == '\0') {
    *reinterpret_cast<uintptr_t *>(data) = static_cast<uintptr_t>(info->dlpi_addr);
    return 1;
  }
  return 0;
}

static std::string demangle_name(const char *mangled) {
  if (!mangled || !mangled[0])
    return {};
  if (mangled[0] != '_' || mangled[1] != 'Z')
    return mangled;
  int status = 0;
  char *dem = abi::__cxa_demangle(mangled, nullptr, nullptr, &status);
  if (status == 0 && dem) {
    std::string out(dem);
    free(dem);
    if (out.size() > 72) {
      out.resize(69);
      out += "...";
    }
    return out;
  }
  free(dem);
  return mangled;
}

static bool load_elf_funcs(const char *path, uintptr_t slide, bool use_dynsym,
                           std::vector<ElfFuncSym> &out) {
  FILE *f = fopen(path, "rb");
  if (!f)
    return false;
  if (fseek(f, 0, SEEK_END) != 0) {
    fclose(f);
    return false;
  }
  long sz = ftell(f);
  if (sz < static_cast<long>(sizeof(Elf64_Ehdr))) {
    fclose(f);
    return false;
  }
  rewind(f);

  Elf64_Ehdr ehdr{};
  if (fread(&ehdr, 1, sizeof(ehdr), f) != sizeof(ehdr)) {
    fclose(f);
    return false;
  }
  if (memcmp(ehdr.e_ident, ELFMAG, SELFMAG) != 0 ||
      ehdr.e_ident[EI_CLASS] != ELFCLASS64 ||
      ehdr.e_shoff == 0 || ehdr.e_shnum == 0) {
    fclose(f);
    return false;
  }

  std::vector<Elf64_Shdr> shdrs(ehdr.e_shnum);
  if (fseek(f, static_cast<long>(ehdr.e_shoff), SEEK_SET) != 0 ||
      fread(shdrs.data(), sizeof(Elf64_Shdr), ehdr.e_shnum, f) != ehdr.e_shnum) {
    fclose(f);
    return false;
  }

  uint32_t want_type = use_dynsym ? SHT_DYNSYM : SHT_SYMTAB;
  const Elf64_Shdr *sym_sh = nullptr;
  for (const auto &sh : shdrs) {
    if (sh.sh_type == want_type) {
      sym_sh = &sh;
      break;
    }
  }
  if (!sym_sh || sym_sh->sh_link >= ehdr.e_shnum || sym_sh->sh_entsize != sizeof(Elf64_Sym)) {
    fclose(f);
    return false;
  }
  const Elf64_Shdr &str_sh = shdrs[sym_sh->sh_link];
  size_t nsyms = sym_sh->sh_size / sizeof(Elf64_Sym);
  std::vector<Elf64_Sym> syms(nsyms);
  std::vector<char> strs(str_sh.sh_size + 1, '\0');

  if (fseek(f, static_cast<long>(sym_sh->sh_offset), SEEK_SET) != 0 ||
      fread(syms.data(), sizeof(Elf64_Sym), nsyms, f) != nsyms ||
      fseek(f, static_cast<long>(str_sh.sh_offset), SEEK_SET) != 0 ||
      fread(strs.data(), 1, str_sh.sh_size, f) != str_sh.sh_size) {
    fclose(f);
    return false;
  }
  fclose(f);

  out.reserve(nsyms / 2);
  for (const auto &s : syms) {
    unsigned type = ELF64_ST_TYPE(s.st_info);
    if (type != STT_FUNC || s.st_value == 0 || s.st_name >= str_sh.sh_size)
      continue;
    const char *nm = strs.data() + s.st_name;
    if (!nm[0])
      continue;
    ElfFuncSym entry;
    entry.start = static_cast<uintptr_t>(s.st_value) + slide;
    entry.end = (s.st_size > 0) ? (entry.start + static_cast<uintptr_t>(s.st_size)) : 0;
    entry.name = nm;
    out.push_back(std::move(entry));
  }

  std::sort(out.begin(), out.end(), [](const ElfFuncSym &a, const ElfFuncSym &b) {
    if (a.start != b.start)
      return a.start < b.start;
    return a.end > b.end;
  });

  /* Deduplicate identical start addresses (prefer larger size / non-empty) */
  std::vector<ElfFuncSym> dedup;
  dedup.reserve(out.size());
  for (auto &e : out) {
    if (!dedup.empty() && dedup.back().start == e.start)
      continue;
    dedup.push_back(std::move(e));
  }
  out.swap(dedup);

  /* Fill missing st_size bounds from the next function start */
  for (size_t i = 0; i < out.size(); ++i) {
    if (out[i].end == 0) {
      if (i + 1 < out.size() && out[i + 1].start > out[i].start) {
        uintptr_t gap = out[i + 1].start - out[i].start;
        out[i].end = out[i].start + std::min<uintptr_t>(gap, 0x100000u);
      } else {
        out[i].end = out[i].start + 0x1000u;
      }
    }
  }
  return !out.empty();
}

static void ensure_syms_loaded() {
  if (g_syms_loaded)
    return;
  g_syms_loaded = true;
  dl_iterate_phdr(find_main_slide_cb, &g_exe_slide);
  load_elf_funcs("/proc/self/exe", g_exe_slide, false, g_exe_syms);
  /* CWD is GAME/ after main_linux chdir; also try GAME/libGame.so fallback */
  if (!load_elf_funcs("libGame.so", 0, true, g_game_syms)) {
    load_elf_funcs("GAME/libGame.so", 0, true, g_game_syms);
  }
}

static const ElfFuncSym *lookup_func(const std::vector<ElfFuncSym> &tab,
                                     uintptr_t addr) {
  if (tab.empty())
    return nullptr;
  auto it = std::upper_bound(
      tab.begin(), tab.end(), addr,
      [](uintptr_t a, const ElfFuncSym &s) { return a < s.start; });
  if (it == tab.begin())
    return nullptr;
  --it;
  if (addr >= it->start && addr < it->end)
    return &(*it);
  return nullptr;
}

static std::string lookup_game_sym_label(uint64_t guest_off) {
  const ElfFuncSym *gs = lookup_func(g_game_syms, static_cast<uintptr_t>(guest_off));
  if (!gs)
    return {};
  std::string dem = demangle_name(gs->name.c_str());
  if (guest_off == gs->start)
    return dem;
  char buf[32];
  snprintf(buf, sizeof(buf), "+0x%llx",
           static_cast<unsigned long long>(guest_off - gs->start));
  return dem + buf;
}

/* Resolves rip into a canonical bucket key (function start address) and a
 * human-readable display string cached per bucket key. */
static uintptr_t resolve_rip_key(uintptr_t rip, const std::string **out_name) {
  ensure_syms_loaded();

  if (const ElfFuncSym *sym = lookup_func(g_exe_syms, rip)) {
    uintptr_t key = sym->start;
    auto it = g_key_name_cache.find(key);
    if (it != g_key_name_cache.end()) {
      if (out_name)
        *out_name = &it->second;
      return key;
    }

    std::string label;
    const char *p = strstr(sym->name.c_str(), "recomp_g_");
    if (p) {
      char *endp = nullptr;
      uint64_t off = strtoull(p + 9, &endp, 16);
      char hdr[32];
      snprintf(hdr, sizeof(hdr), "recomp_g_%llx",
               static_cast<unsigned long long>(off));
      std::string gname = lookup_game_sym_label(off);
      if (!gname.empty())
        label = std::string(hdr) + " [" + gname + "]";
      else
        label = hdr;
    } else if ((p = strstr(sym->name.c_str(), "recomp_d_")) != nullptr) {
      char *endp = nullptr;
      uint64_t off = strtoull(p + 9, &endp, 16);
      char hdr[32];
      snprintf(hdr, sizeof(hdr), "recomp_d_%llx",
               static_cast<unsigned long long>(off));
      label = hdr;
    } else {
      label = demangle_name(sym->name.c_str());
    }

    auto res = g_key_name_cache.emplace(key, std::move(label));
    if (out_name)
      *out_name = &res.first->second;
    return key;
  }

  /* External shared library (Mesa iris/gallium, libc, libpthread, libSDL3...) */
  Dl_info dli{};
  if (dladdr(reinterpret_cast<void *>(rip), &dli) && dli.dli_fname) {
    const char *base = strrchr(dli.dli_fname, '/');
    base = base ? (base + 1) : dli.dli_fname;
    const uintptr_t fbase = reinterpret_cast<uintptr_t>(dli.dli_fbase);
    const bool has_name = (dli.dli_sname && dli.dli_sname[0] != '\0');
    const uintptr_t off_bucket = (rip >= fbase) ? ((rip - fbase) & ~static_cast<uintptr_t>(0x3fu)) : 0u;
    const uintptr_t key = has_name
                              ? reinterpret_cast<uintptr_t>(dli.dli_saddr)
                              : (fbase + off_bucket);
    auto it = g_key_name_cache.find(key);
    if (it != g_key_name_cache.end()) {
      if (out_name)
        *out_name = &it->second;
      return key;
    }
    std::string label(base);
    if (has_name) {
      label += ":";
      label += demangle_name(dli.dli_sname);
    } else {
      char buf[32];
      snprintf(buf, sizeof(buf), "+0x%llx",
               static_cast<unsigned long long>(off_bucket));
      label += buf;
    }
    auto res = g_key_name_cache.emplace(key, std::move(label));
    if (out_name)
      *out_name = &res.first->second;
    return key;
  }

  uintptr_t key = rip & ~static_cast<uintptr_t>(0xfffu);
  auto it = g_key_name_cache.find(key);
  if (it == g_key_name_cache.end()) {
    char buf[32];
    snprintf(buf, sizeof(buf), "0x%llx", static_cast<unsigned long long>(key));
    it = g_key_name_cache.emplace(key, std::string(buf)).first;
  }
  if (out_name)
    *out_name = &it->second;
  return key;
}

static void cpu_prof_sigprof(int sig, siginfo_t *info, void *ucontext) {
  (void)sig;
  (void)info;
  if (!ucontext)
    return;
  const ucontext_t *uc = reinterpret_cast<const ucontext_t *>(ucontext);
  uintptr_t rip = static_cast<uintptr_t>(uc->uc_mcontext.gregs[REG_RIP]);
  uint32_t idx = __atomic_fetch_add(&g_ring_write, 1u, __ATOMIC_RELAXED);
  ProfSample &slot = g_ring[idx & kRingMask];
  slot.rip = rip;
  slot.frame_id = __atomic_load_n(&g_cur_frame_id, __ATOMIC_RELAXED);
  slot.thread_kind = t_thread_kind;
}

static void drain_ring_samples() {
  uint32_t wr = __atomic_load_n(&g_ring_write, __ATOMIC_RELAXED);
  uint32_t avail = wr - g_ring_read;
  if (avail == 0)
    return;
  if (avail > kRingSize) {
    g_ring_read = wr - kRingSize;
    avail = kRingSize;
  }
  for (uint32_t i = 0; i < avail; ++i) {
    const ProfSample s = g_ring[(g_ring_read + i) & kRingMask];
    if (s.rip == 0)
      continue;
    uintptr_t key = resolve_rip_key(s.rip, nullptr);
    SampleCounts &c = g_accum[key];
    c.total++;
    g_total_samples++;
    if (s.thread_kind == CPU_PROF_THREAD_MAIN) {
      c.main_cnt++;
      g_total_main++;
    } else if (s.thread_kind == CPU_PROF_THREAD_RQ) {
      c.rq_cnt++;
      g_total_rq++;
    } else {
      c.other_cnt++;
      g_total_other++;
    }
  }
  g_ring_read = wr;
}

static void dump_top_hotspots(const char *tag, size_t max_rows) {
  drain_ring_samples();
  if (g_total_samples == 0)
    return;

  struct Row {
    uintptr_t key;
    SampleCounts counts;
  };
  std::vector<Row> rows;
  rows.reserve(g_accum.size());
  for (const auto &kv : g_accum) {
    rows.push_back({kv.first, kv.second});
  }
  std::sort(rows.begin(), rows.end(),
            [](const Row &a, const Row &b) { return a.counts.total > b.counts.total; });

  const double inv = 100.0 / static_cast<double>(g_total_samples);
  fprintf(stderr,
          "\n=== cpu-profile (%s): total=%llu samples (Main=%.1f%% RQ=%.1f%% Other=%.1f%%) ===\n",
          tag, static_cast<unsigned long long>(g_total_samples),
          g_total_main * inv, g_total_rq * inv, g_total_other * inv);
  fprintf(stderr, "  %6s  %6s  %6s  %6s  %7s  %s\n",
          "Total%", "Main%", "RQ%", "Oth%", "Samples", "Function");
  size_t n = std::min(rows.size(), max_rows);
  for (size_t i = 0; i < n; ++i) {
    const auto &r = rows[i];
    auto it = g_key_name_cache.find(r.key);
    const char *nm = (it != g_key_name_cache.end()) ? it->second.c_str() : "<unknown>";
    fprintf(stderr, "  %5.1f%%  %5.1f%%  %5.1f%%  %5.1f%%  %7llu  %s\n",
            r.counts.total * inv, r.counts.main_cnt * inv, r.counts.rq_cnt * inv,
            r.counts.other_cnt * inv,
            static_cast<unsigned long long>(r.counts.total), nm);
  }
  fprintf(stderr, "========================================================================\n");
  fflush(stderr);
}

} /* namespace */

extern "C" {

void cpu_profile_set_thread_kind(uint8_t kind) {
  t_thread_kind = kind;
}

void cpu_profile_init(int cpu_sampling_enabled, int stutter_log_enabled,
                      uint64_t stutter_thresh_ns) {
  g_cpu_enabled = cpu_sampling_enabled ? 1 : 0;
  g_stutter_enabled = stutter_log_enabled ? 1 : 0;
  if (stutter_thresh_ns > 0)
    g_stutter_thresh_ns = stutter_thresh_ns;

  t_thread_kind = CPU_PROF_THREAD_MAIN;

  if (!g_cpu_enabled)
    return;

  struct sigaction sa{};
  sa.sa_sigaction = cpu_prof_sigprof;
  sigemptyset(&sa.sa_mask);
  sa.sa_flags = SA_SIGINFO | SA_RESTART;
  if (sigaction(SIGPROF, &sa, nullptr) != 0) {
    fprintf(stderr, "cpu-profile: sigaction(SIGPROF) failed\n");
    g_cpu_enabled = 0;
    return;
  }

  struct itimerval it{};
  it.it_interval.tv_sec = 0;
  it.it_interval.tv_usec = 1000; /* 1000 Hz */
  it.it_value.tv_sec = 0;
  it.it_value.tv_usec = 1000;
  if (setitimer(ITIMER_PROF, &it, nullptr) != 0) {
    fprintf(stderr, "cpu-profile: setitimer(ITIMER_PROF) failed\n");
    g_cpu_enabled = 0;
    return;
  }

  fprintf(stderr,
          "cpu-profile: enabled (1000 Hz ITIMER_PROF, stutter_thresh=%.1fms)\n",
          static_cast<double>(g_stutter_thresh_ns) / 1e6);
}

void cpu_profile_frame_begin(uint64_t frame_id) {
  if (__builtin_expect(g_cpu_enabled, 0)) {
    __atomic_store_n(&g_cur_frame_id, frame_id, __ATOMIC_RELAXED);
  }
}

void cpu_profile_frame_end(uint64_t frame_id, uint64_t game_ns,
                           uint64_t total_ns, const GlStutterSnapshot *delta) {
  if (__builtin_expect(!g_stutter_enabled && !g_cpu_enabled, 1))
    return;
  if (__builtin_expect(game_ns < g_stutter_thresh_ns && total_ns < g_stutter_thresh_ns, 1))
    return;

  /* Collect samples belonging to this stutter frame before draining */
  uint64_t m_cnt = 0, rq_cnt = 0, o_cnt = 0;
  std::string top_str;
  if (g_cpu_enabled) {
    uint32_t wr = __atomic_load_n(&g_ring_write, __ATOMIC_RELAXED);
    uint32_t scan = std::min<uint32_t>(wr - g_ring_read, kRingSize);
    if (scan > 4096u)
      scan = 4096u;
    uint32_t start = wr - scan;

    struct FrameHit {
      uintptr_t key;
      uint8_t kind;
      uint32_t cnt;
    };
    std::unordered_map<uint64_t, FrameHit> hits;
    for (uint32_t i = 0; i < scan; ++i) {
      const ProfSample s = g_ring[(start + i) & kRingMask];
      if (s.frame_id != frame_id || s.rip == 0)
        continue;
      if (s.thread_kind == CPU_PROF_THREAD_MAIN)
        m_cnt++;
      else if (s.thread_kind == CPU_PROF_THREAD_RQ)
        rq_cnt++;
      else
        o_cnt++;

      uintptr_t key = resolve_rip_key(s.rip, nullptr);
      uint64_t hk = (static_cast<uint64_t>(key) << 2) | (s.thread_kind & 3u);
      auto &h = hits[hk];
      h.key = key;
      h.kind = s.thread_kind;
      h.cnt++;
    }

    std::vector<FrameHit> sorted;
    sorted.reserve(hits.size());
    for (const auto &kv : hits)
      sorted.push_back(kv.second);
    std::sort(sorted.begin(), sorted.end(),
              [](const FrameHit &a, const FrameHit &b) { return a.cnt > b.cnt; });

    size_t n = std::min<size_t>(sorted.size(), 5);
    for (size_t i = 0; i < n; ++i) {
      if (i > 0)
        top_str += ", ";
      const char *tk = (sorted[i].kind == CPU_PROF_THREAD_MAIN) ? "M"
                     : (sorted[i].kind == CPU_PROF_THREAD_RQ)   ? "RQ"
                                                                : "O";
      auto it = g_key_name_cache.find(sorted[i].key);
      const char *nm = (it != g_key_name_cache.end()) ? it->second.c_str() : "?";
      char buf[32];
      snprintf(buf, sizeof(buf), "%s:(%u) ", tk, sorted[i].cnt);
      top_str += buf;
      top_str += nm;
    }
  }

  GlStutterSnapshot zero{};
  const GlStutterSnapshot &d = delta ? *delta : zero;
  fprintf(stderr,
          "STUTTER frame=#%llu game=%.1fms total=%.1fms draws=%llu "
          "tex=%llu(%.1fms) buf=%llu(%.1fms) shader=%llu(%.1fms) "
          "sync=%llu(%.1fms) swap=%llu(%.1fms)",
          static_cast<unsigned long long>(frame_id),
          static_cast<double>(game_ns) / 1e6,
          static_cast<double>(total_ns) / 1e6,
          static_cast<unsigned long long>(d.draws),
          static_cast<unsigned long long>(d.tex_calls),
          static_cast<double>(d.tex_ns) / 1e6,
          static_cast<unsigned long long>(d.buf_calls),
          static_cast<double>(d.buf_ns) / 1e6,
          static_cast<unsigned long long>(d.shader_calls),
          static_cast<double>(d.shader_ns) / 1e6,
          static_cast<unsigned long long>(d.sync_calls),
          static_cast<double>(d.sync_ns) / 1e6,
          static_cast<unsigned long long>(d.swaps),
          static_cast<double>(d.swap_ns) / 1e6);
  if (g_cpu_enabled) {
    fprintf(stderr, " cpu_ms=[M:%llu RQ:%llu O:%llu]",
            static_cast<unsigned long long>(m_cnt),
            static_cast<unsigned long long>(rq_cnt),
            static_cast<unsigned long long>(o_cnt));
    if (!top_str.empty())
      fprintf(stderr, " top=[%s]", top_str.c_str());
  }
  fputc('\n', stderr);
}

void cpu_profile_periodic_report(uint64_t now_ns) {
  if (__builtin_expect(!g_cpu_enabled, 1))
    return;
  if (g_last_report_ns == 0) {
    g_last_report_ns = now_ns;
    return;
  }
  /* Drain frequently enough that the 131K ring can never wrap */
  drain_ring_samples();
  if (now_ns - g_last_report_ns >= 10000000000ULL) {
    g_last_report_ns = now_ns;
    dump_top_hotspots("10s cumulative", 20);
  }
}

void cpu_profile_shutdown(void) {
  if (!g_cpu_enabled)
    return;
  struct itimerval it{};
  setitimer(ITIMER_PROF, &it, nullptr);
  signal(SIGPROF, SIG_IGN);
  dump_top_hotspots("FINAL SUMMARY", 30);
  g_cpu_enabled = 0;
}

} /* extern "C" */

