/* main_linux.c -- generic Linux SDL3 entry point
 *
 * Loads the Android ARM64 game libraries through the custom ELF loader and
 * replaces the Android Activity/GLSurfaceView lifecycle with SDL3 + EGL/GLES.
 */

#ifndef _GNU_SOURCE
#define _GNU_SOURCE
#endif
#include <GLES2/gl2.h>
#include <SDL3/SDL.h>
#include <errno.h>
#include <sched.h>
#include <signal.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <time.h>
#include <unistd.h>

#include "aml_mod.h"
#include "arm64_backend.h"
#include "arm64_tcg.h"
#include "audio_linux.h"
#include "config.h"
#include "cpu_profile.h"
#include "error.h"
#include "hooks.h"
#include "imports.h"
#include "input_linux.h"
#include "jni_fake.h"
#include "recomp/recomp_runtime.h"
#include "so_util.h"
#include "system/native_lifecycle.h"
#include "util.h"

static void sig_handler(int sig) {
  (void)sig;
  jni_quit_requested = 1;
}

#include "arm64_backend.h"

static void crash_handler(int sig, siginfo_t *info, void *ucontext) {
  if (arm64_backend_handle_fault(sig, info, ucontext)) {
    return;
  }
  const char *signame = (sig == SIGSEGV)   ? "SIGSEGV (Segmentation fault)"
                        : (sig == SIGBUS)  ? "SIGBUS (Bus error)"
                        : (sig == SIGFPE)  ? "SIGFPE (Floating point exception)"
                        : (sig == SIGILL)  ? "SIGILL (Illegal instruction)"
                        : (sig == SIGABRT) ? "SIGABRT (Abort)"
                                           : "Unknown Signal";
  debugPrintf("\n===================================================\n");
  debugPrintf("CRASH DETECTED: Signal %d: %s! Fault Address: %p\n", sig,
              signame, info ? info->si_addr : NULL);
  fprintf(stderr, "\n===================================================\n");
  fprintf(stderr, "CRASH DETECTED: Signal %d: %s! Fault Address: %p\n", sig,
          signame, info ? info->si_addr : NULL);
  arm64_backend_dump_registers();
  arm64_backend_dump_thunk_trace();
  debugPrintf("===================================================\n");
  fprintf(stderr, "===================================================\n");
  fflush(stderr);

  signal(sig, SIG_DFL);
  raise(sig);
}

extern void linux_release_sdl_context(void);

#ifndef GTASA_PRODUCT_NAME
#define GTASA_PRODUCT_NAME "Grand Theft Auto: San Andreas"
#endif

so_module donor_mod;
so_module game_mod;

volatile int g_hide_saves;
int g_hide_saves_frames;
volatile int g_escape_pressed;
volatile int g_select_pressed;
volatile float g_right_stick_y;
volatile int g_r3_down, g_l3_down;
volatile int g_dpad_down;
volatile int g_l1_down, g_r1_down;

static void *implOnActivityCreated;
static void *implOnInitialSetup;
static void *implOnSurfaceCreated;
static void *implOnSurfaceChanged;
static void *implOnDrawFrame;
static void *implOnResume;

static void *implOnPlaylistOpenComplete;
static void *implOnRockstarInitialComplete;
static void *implOnRockstarGateComplete;
static void *implOnRockstarSignInComplete;
static void *implOnRockstarSignOutComplete;

static void resolve_entry_points(void) {
  if (!game_mod.load_virtbase)
    return;
#define ENT(var, sym)                                                          \
  var = (void *)so_find_addr_rx(                                               \
      &game_mod, "Java_com_rockstargames_oswrapper_GameNative_" sym)
  ENT(implOnActivityCreated, "implOnActivityCreated");
  ENT(implOnInitialSetup, "implOnInitialSetup");
  ENT(implOnSurfaceCreated, "implOnSurfaceCreated");
  ENT(implOnSurfaceChanged, "implOnSurfaceChanged");
  ENT(implOnDrawFrame, "implOnDrawFrame");
  ENT(implOnResume, "implOnResume");
  implOnPlaylistOpenComplete = (void *)so_try_find_addr_rx(
      &game_mod,
      "Java_com_rockstargames_oswrapper_GameNative_implOnPlaylistOpenComplete");
  implOnRockstarInitialComplete = (void *)so_try_find_addr_rx(
      &game_mod, "Java_com_rockstargames_oswrapper_GameNative_"
                 "implOnRockstarInitialComplete");
  implOnRockstarGateComplete = (void *)so_try_find_addr_rx(
      &game_mod,
      "Java_com_rockstargames_oswrapper_GameNative_implOnRockstarGateComplete");
  implOnRockstarSignInComplete = (void *)so_try_find_addr_rx(
      &game_mod, "Java_com_rockstargames_oswrapper_GameNative_"
                 "implOnRockstarSignInComplete");
  implOnRockstarSignOutComplete = (void *)so_try_find_addr_rx(
      &game_mod, "Java_com_rockstargames_oswrapper_GameNative_"
                 "implOnRockstarSignOutComplete");

#undef ENT
}

static int s_use_native_fallback = 0;

static void dispatch_jni_callbacks(void) {
  if (s_use_native_fallback)
    return;
  JniCallback cb;
  int n = 0;
  while (n++ < 16 && jni_pop_callback(&cb)) {
    switch (cb.type) {
    case JNI_CB_PLAYLIST_OPEN_COMPLETE:
      debugPrintf("cb: implOnPlaylistOpenComplete(%d, %d)\n", cb.arg0, cb.arg1);
      if (implOnPlaylistOpenComplete)
        arm64_tcg_call((uintptr_t)implOnPlaylistOpenComplete, 4,
                       (uint64_t)fake_env, (uint64_t)NULL, (uint64_t)cb.arg0,
                       (uint64_t)cb.arg1);
      debugPrintf("cb: implOnPlaylistOpenComplete returned\n");
      break;
    case JNI_CB_ROCKSTAR_INITIAL_COMPLETE:
      debugPrintf("cb: implOnRockstarInitialComplete\n");
      if (implOnRockstarInitialComplete)
        arm64_tcg_call((uintptr_t)implOnRockstarInitialComplete, 2,
                       (uint64_t)fake_env, (uint64_t)NULL);
      debugPrintf("cb: implOnRockstarInitialComplete returned\n");
      break;
    case JNI_CB_ROCKSTAR_GATE_COMPLETE:
      debugPrintf("cb: implOnRockstarGateComplete(%d, %d)\n", cb.arg0, cb.arg1);
      if (implOnRockstarGateComplete)
        arm64_tcg_call((uintptr_t)implOnRockstarGateComplete, 4,
                       (uint64_t)fake_env, (uint64_t)NULL, (uint64_t)cb.arg0,
                       (uint64_t)cb.arg1);
      break;
    case JNI_CB_ROCKSTAR_SIGNIN_COMPLETE:
      debugPrintf("cb: implOnRockstarSignInComplete\n");
      if (implOnRockstarSignInComplete)
        arm64_tcg_call((uintptr_t)implOnRockstarSignInComplete, 2,
                       (uint64_t)fake_env, (uint64_t)NULL);
      break;
    case JNI_CB_ROCKSTAR_SIGNOUT_COMPLETE:
      debugPrintf("cb: implOnRockstarSignOutComplete\n");
      if (implOnRockstarSignOutComplete)
        arm64_tcg_call((uintptr_t)implOnRockstarSignOutComplete, 2,
                       (uint64_t)fake_env, (uint64_t)NULL);
      break;
    default:
      break;
    }
  }
}

static void check_data(void) {
  struct stat st;
  if (stat(SO_NAME, &st) < 0) {
    if (arm64_backend_is_native()) {
      debugPrintf("check_data: %s not found, continuing with standalone native "
                  "execution\n",
                  SO_NAME);
      return;
    }
    fatal_error("Could not find %s", SO_NAME);
  }
}

static int g_display_is_60hz = 0;

/* Authoritative MobileMenu active check (matches Idle() @ 0x498f20):
 * gMobileMenu GOT at game_base + 0x8373f0 -> num_screens (+0x24) or
 * pending_screen (+0x30) is non-zero whenever main/pause/options/map menu
 * is open. */
static inline bool game_is_menu_active(void) {
  uintptr_t base = (uintptr_t)game_mod.load_virtbase;
  if (__builtin_expect(base < 0x10000ULL, 0))
    return false;
  uintptr_t the_menu = *(const uintptr_t *)(base + 0x8373f0ULL);
  if (__builtin_expect(the_menu < 0x10000ULL, 0))
    return false;
  uint32_t num_screens = *(const uint32_t *)(the_menu + 0x24ULL);
  uintptr_t pending_screen = *(const uintptr_t *)(the_menu + 0x30ULL);
  return (num_screens != 0U) || (pending_screen != 0ULL);
}

static int make_window(SDL_Window **window, SDL_GLContext *context) {
  if (!SDL_Init(SDL_INIT_VIDEO | SDL_INIT_EVENTS | SDL_INIT_GAMEPAD)) {
    fatal_error("SDL_Init failed: %s", SDL_GetError());
    return -1;
  }

  SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_ES);
  SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 2);
  SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 0);
  SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);

  SDL_WindowFlags flags = SDL_WINDOW_OPENGL;
  if (config.fullscreen) {
    flags |= SDL_WINDOW_FULLSCREEN;
  }

  int w = config.screen_width > 0 ? config.screen_width : 1280;
  int h = config.screen_height > 0 ? config.screen_height : 720;
  const SDL_DisplayMode *dm =
      SDL_GetCurrentDisplayMode(SDL_GetPrimaryDisplay());
  if (dm) {
    if (dm->refresh_rate >= 55.0f && dm->refresh_rate <= 65.0f)
      g_display_is_60hz = 1;
    if (config.fullscreen &&
        (config.screen_width <= 0 || config.screen_height <= 0)) {
      w = dm->w;
      h = dm->h;
    }
  }

  *window = SDL_CreateWindow(GTASA_PRODUCT_NAME, w, h, flags);
  if (!*window) {
    fatal_error("SDL_CreateWindow failed: %s", SDL_GetError());
    return -1;
  }
  SDL_RaiseWindow(*window);

  *context = SDL_GL_CreateContext(*window);
  if (!*context) {
    fatal_error("SDL_GL_CreateContext failed: %s", SDL_GetError());
    return -1;
  }
  linux_set_sdl_context(*window, *context);

  SDL_GetWindowSizeInPixels(*window, &screen_width, &screen_height);
  if (screen_width <= 0)
    screen_width = w;
  if (screen_height <= 0)
    screen_height = h;
  if (config.vsync) {
    /* Prefer adaptive VSync (-1) so occasional frames slightly over 16.6ms
     * don't hard-drop 60->30 FPS; fall back to standard VSync (1) if
     * unsupported. Gameplay 30 FPS half-refresh (interval 2) is applied
     * dynamically on the GL thread when exiting menus. */
    if (!SDL_GL_SetSwapInterval(-1))
      SDL_GL_SetSwapInterval(1);
    linux_set_desired_swap_interval(1);
  } else {
    SDL_GL_SetSwapInterval(0);
    linux_set_desired_swap_interval(0);
  }
  debugPrintf("SDL3: drawable=%dx%d (fullscreen=%d, vsync=%d)\n", screen_width,
              screen_height, config.fullscreen, config.vsync);
  return 0;
}

static void pump_events(SDL_Window *window) {
  SDL_Event event;
  while (SDL_PollEvent(&event)) {
    linux_input_event(&event);
    switch (event.type) {
    case SDL_EVENT_QUIT:
      jni_quit_requested = 1;
      break;
    case SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED:
      SDL_GetWindowSizeInPixels(window, &screen_width, &screen_height);
      break;
    default:
      break;
    }
  }
}

__attribute__((weak)) extern int __llvm_profile_write_file(void);
__attribute__((weak)) extern void __gcov_dump(void);

void hard_exit(void) {
  cpu_profile_shutdown();
  linux_input_shutdown();
  thread_registry_pause_others();
  deinit_openal();
  /* Flush PGO instrumentation counters before _exit(0), which skips atexit(). */
  if (__llvm_profile_write_file)
    __llvm_profile_write_file();
  if (__gcov_dump)
    __gcov_dump();
  /* The Android game leaves worker threads running. POSIX has no safe
   * equivalent to the Switch thread-freeze path, so exit() would run
   * atexit/SDL/OpenAL destructors concurrently with live game threads. */
  _exit(0);
}

typedef enum {
  FRAME_TIMING_GAME = 1u << 0,
  FRAME_TIMING_PRESENT = 1u << 1,
  FRAME_TIMING_TOTAL = 1u << 2,
  FRAME_TIMING_DEADLINES = 1u << 3,
} FrameTimingCategory;

static const unsigned frame_timing_categories =
    FRAME_TIMING_GAME | FRAME_TIMING_PRESENT | FRAME_TIMING_TOTAL |
    FRAME_TIMING_DEADLINES;

#define FRAME_PROFILE_SAMPLES 120
static struct {
  uint64_t game[FRAME_PROFILE_SAMPLES];
  uint64_t present[FRAME_PROFILE_SAMPLES];
  uint64_t total[FRAME_PROFILE_SAMPLES];
  uint64_t window_start;
  uint64_t deadline_misses;
  unsigned count;
  unsigned next;
} frame_profile;

static int compare_u64(const void *a, const void *b) {
  const uint64_t lhs = *(const uint64_t *)a;
  const uint64_t rhs = *(const uint64_t *)b;
  return lhs > rhs ? 1 : lhs < rhs ? -1 : 0;
}

static uint64_t percentile_ns(const uint64_t *values, unsigned count,
                              unsigned percentile) {
  uint64_t sorted[FRAME_PROFILE_SAMPLES];
  if (!count)
    return 0;
  memcpy(sorted, values, count * sizeof(sorted[0]));
  qsort(sorted, count, sizeof(sorted[0]), compare_u64);
  unsigned index = (count - 1u) * percentile / 100u;
  return sorted[index];
}

static inline uint64_t monotonic_now_ns(void) {
  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  return (uint64_t)ts.tv_sec * 1000000000ULL + (uint64_t)ts.tv_nsec;
}

static inline void sleep_until_monotonic_ns(uint64_t target_ns) {
  struct timespec ts;
  ts.tv_sec = (time_t)(target_ns / 1000000000ULL);
  ts.tv_nsec = (long)(target_ns % 1000000000ULL);
  while (clock_nanosleep(CLOCK_MONOTONIC, TIMER_ABSTIME, &ts, NULL) == EINTR) {
    if (jni_quit_requested)
      break;
  }
}

static void frame_profile_report(uint64_t now) {
  if (!(frame_timing_categories & FRAME_TIMING_TOTAL))
    return;
  if (!frame_profile.window_start)
    frame_profile.window_start = now;
  if (now - frame_profile.window_start < 1000000000ULL)
    return;

  GlProfileStats gls;
  gl_profile_take_stats(&gls);
  const double seconds = (double)(now - frame_profile.window_start) / 1e9;
  const double fps = (double)frame_profile.count / seconds;
  const double denom_f =
      gls.frames_swapped
          ? (double)gls.frames_swapped
          : (frame_profile.count ? (double)frame_profile.count : 1.0);
  const double swap_avg_ms =
      gls.frames_swapped
          ? ((double)gls.swap_total_ns / (double)gls.frames_swapped) / 1e6
          : 0.0;
  const double swap_max_ms = (double)gls.swap_max_ns / 1e6;
  const double draws_per_f = (double)gls.draw_calls / denom_f;
  const double state_per_f = (double)gls.gl_state_calls / denom_f;
  const double hit_pct =
      gls.gl_state_calls
          ? (100.0 * (double)gls.gl_state_hits / (double)gls.gl_state_calls)
          : 0.0;
  const double unif_per_f = (double)gls.uniform_calls / denom_f;
  const double unif_hit_pct =
      gls.uniform_calls
          ? (100.0 * (double)gls.uniform_hits / (double)gls.uniform_calls)
          : 0.0;

  const double fbo_inv_per_f = (double)gls.fbo_invalidates / denom_f;

  fprintf(
      stderr,
      "frame-profile: fps=%.1f game_p50=%.2fms game_p95=%.2fms "
      "swap_avg=%.2fms swap_max=%.2fms total_p95=%.2fms "
      "draws/f=%.0f gl_state/f=%.0f(%.1f%%) unif/f=%.0f(%.1f%%) fbo_inv/f=%.1f misses=%llu\n",
      fps,
      (double)percentile_ns(frame_profile.game, frame_profile.count, 50) / 1e6,
      (double)percentile_ns(frame_profile.game, frame_profile.count, 95) / 1e6,
      swap_avg_ms, swap_max_ms,
      (double)percentile_ns(frame_profile.total, frame_profile.count, 95) / 1e6,
      draws_per_f, state_per_f, hit_pct, unif_per_f, unif_hit_pct, fbo_inv_per_f,
      (unsigned long long)frame_profile.deadline_misses);
  memset(&frame_profile, 0, sizeof(frame_profile));
  frame_profile.window_start = now;
}

static void frame_profile_record(uint64_t now, uint64_t game_ns,
                                 uint64_t present_ns, uint64_t total_ns,
                                 uint64_t target_ns) {
  if (!frame_profile.window_start)
    frame_profile.window_start = now;
  unsigned index = frame_profile.next++ % FRAME_PROFILE_SAMPLES;
  frame_profile.game[index] = game_ns;
  frame_profile.present[index] = present_ns;
  frame_profile.total[index] = total_ns;
  if (total_ns > target_ns)
    frame_profile.deadline_misses++;
  if (frame_profile.count < FRAME_PROFILE_SAMPLES)
    frame_profile.count++;
  frame_profile_report(now);
}

int main(void) {
  signal(SIGINT, sig_handler);
  signal(SIGTERM, sig_handler);
  signal(SIGQUIT, sig_handler);

  struct sigaction sa;
  memset(&sa, 0, sizeof(sa));
  sa.sa_flags = SA_SIGINFO | SA_NODEFER;
  sa.sa_sigaction = crash_handler;
  sigaction(SIGSEGV, &sa, NULL);
  sigaction(SIGBUS, &sa, NULL);
  sigaction(SIGILL, &sa, NULL);
  sigaction(SIGFPE, &sa, NULL);
  sigaction(SIGABRT, &sa, NULL);
  /* Respect user env overrides (overwrite=0) so Mesa threading can be A/B
   * tested. */
  setenv("MESA_GLTHREAD", "true", 0);
  setenv("GALLIUM_THREAD", "0", 0);

  const char *game_dir = get_game_dir();
  if (game_dir && game_dir[0] != '\0' && strcmp(game_dir, ".") != 0) {
    if (chdir(game_dir) < 0) {
      debugPrintf("main: chdir to %s failed: %s\n", game_dir, strerror(errno));
    }
  }

  userAppInit();
  char conf_path[1024];
  get_game_path(conf_path, sizeof(conf_path), CONFIG_NAME);
  if (read_config(conf_path) < 0) {
    if (read_config(CONFIG_NAME) < 0) {
      write_config(conf_path);
    }
  }
  arm64_backend_init();
  check_data();

  SDL_Window *window = NULL;
  SDL_GLContext context = NULL;
  if (make_window(&window, &context) < 0)
    return 1;
  if (!linux_audio_init())
    fprintf(stderr, "audio: continuing without a playback device\n");

  const int is_native = arm64_backend_is_native();
  const int have_cxx_donor = access(CXX_DONOR_SO_NAME, R_OK) == 0;
  const int have_game_mod = access(SO_NAME, R_OK) == 0;

  if (have_cxx_donor && have_game_mod &&
      so_load(&donor_mod, CXX_DONOR_SO_NAME, NULL, 0) < 0)
    fatal_error("Could not load %s", CXX_DONOR_SO_NAME);
  if (have_game_mod && so_load(&game_mod, SO_NAME, NULL, 0) < 0)
    fatal_error("Could not load %s", SO_NAME);

  if (have_game_mod) {
    update_imports();
    if (have_cxx_donor && donor_mod.load_virtbase)
      so_relocate(&donor_mod);
    so_relocate(&game_mod);

    if (have_cxx_donor && donor_mod.load_virtbase)
      so_resolve(&donor_mod, dynlib_functions, dynlib_numfunctions, 1);
    so_resolve(&game_mod, dynlib_functions, dynlib_numfunctions, 1);

    recomp_init((uintptr_t)game_mod.load_virtbase,
                (have_cxx_donor && donor_mod.load_virtbase)
                    ? (uintptr_t)donor_mod.load_virtbase
                    : 0);

    s_use_native_fallback = (is_native && recomp_get_function_count() == 0);

    patch_game();
    resolve_entry_points();

    if (!is_native)
      recomp_install_dynarmic_trampolines();

    if (have_cxx_donor && donor_mod.load_virtbase)
      so_finalize(&donor_mod);
    so_finalize(&game_mod);
    if (have_cxx_donor && donor_mod.load_virtbase)
      so_flush_caches(&donor_mod);
    so_flush_caches(&game_mod);
    if (!s_use_native_fallback) {
      if (have_cxx_donor && donor_mod.load_virtbase)
        so_execute_init_array(&donor_mod);
      so_execute_init_array(&game_mod);
    }
    if (have_cxx_donor && donor_mod.load_virtbase)
      so_free_temp(&donor_mod);
    so_free_temp(&game_mod);
    aml_load_mods("mods", &game_mod);
  } else {
    s_use_native_fallback = 1;
    patch_game();
  }

  void *gn = jni_make_object("com/rockstargames/oswrapper/GameNative");
  void *activity = jni_make_object("GameActivity");
  void *assets = jni_make_object("AssetManager");
  void *surface = jni_make_object("Surface");
  void *names = jni_make_string_array(0, NULL);
  void *paths = jni_make_string_array(0, NULL);

  if (s_use_native_fallback) {
    debugPrintf("lifecycle: invoking standalone native x86_64 fallback "
                "lifecycle handlers\n");
    native_implOnActivityCreated(fake_env, gn, activity);
    native_implOnInitialSetup(fake_env, gn, activity, assets, names, paths);
    native_implOnSurfaceCreated(fake_env, gn);
    native_implOnSurfaceChanged(fake_env, gn, surface, screen_width,
                                screen_height);
    native_implOnResume(fake_env, gn);
  } else {
    jni_init();
    uintptr_t JNI_OnLoad = so_find_addr_rx(&game_mod, "JNI_OnLoad");
    if (JNI_OnLoad)
      arm64_tcg_call(JNI_OnLoad, 2, (uint64_t)fake_vm, (uint64_t)NULL);

    debugPrintf("lifecycle: implOnActivityCreated\n");
    arm64_tcg_call((uintptr_t)implOnActivityCreated, 3, (uint64_t)fake_env,
                   (uint64_t)gn, (uint64_t)activity);
    debugPrintf("lifecycle: implOnActivityCreated returned\n");
    debugPrintf("lifecycle: implOnInitialSetup\n");
    arm64_tcg_call((uintptr_t)implOnInitialSetup, 6, (uint64_t)fake_env,
                   (uint64_t)gn, (uint64_t)activity, (uint64_t)assets,
                   (uint64_t)names, (uint64_t)paths);
    debugPrintf("lifecycle: implOnInitialSetup returned\n");
    debugPrintf("lifecycle: implOnSurfaceCreated\n");
    arm64_tcg_call((uintptr_t)implOnSurfaceCreated, 2, (uint64_t)fake_env,
                   (uint64_t)gn);
    debugPrintf("lifecycle: implOnSurfaceCreated returned\n");
    debugPrintf("lifecycle: implOnSurfaceChanged\n");
    arm64_tcg_call((uintptr_t)implOnSurfaceChanged, 5, (uint64_t)fake_env,
                   (uint64_t)gn, (uint64_t)surface, (uint64_t)screen_width,
                   (uint64_t)screen_height);
    debugPrintf("lifecycle: implOnSurfaceChanged returned\n");
    debugPrintf("lifecycle: implOnResume\n");
    arm64_tcg_call((uintptr_t)implOnResume, 2, (uint64_t)fake_env,
                   (uint64_t)gn);
    debugPrintf("lifecycle: implOnResume returned\n");
  }
  linux_release_sdl_context();

  if (linux_input_init(&game_mod) < 0)
    fatal_error("Could not initialize the native SDL gamepad interface");

  bool cap_30_active = config.fps_cap_30 != 0;
  uint64_t target_frame_ns = cap_30_active ? 33333333ULL : 16666667ULL;
  float default_dt = cap_30_active ? (1.0f / 30.0f) : (1.0f / 60.0f);
  const char *profile_env = getenv("GTASA_FRAME_PROFILE");
  const int profile_enabled =
      (profile_env && *profile_env && strcmp(profile_env, "0") != 0) ? 1 : 0;
  const char *cpu_prof_env = getenv("GTASA_CPU_PROFILE");
  const int cpu_profile_enabled =
      (cpu_prof_env && *cpu_prof_env && strcmp(cpu_prof_env, "0") != 0) ? 1 : 0;
  const int any_profile = profile_enabled || cpu_profile_enabled;
  if (any_profile) {
    gl_profile_set_enabled(1);
    const char *stut_env = getenv("GTASA_STUTTER_MS");
    uint64_t stutter_thresh_ns =
        config.fps_cap_30 ? 45000000ULL : 28000000ULL;
    if (stut_env && *stut_env) {
      double ms = atof(stut_env);
      if (ms >= 5.0 && ms <= 5000.0)
        stutter_thresh_ns = (uint64_t)(ms * 1e6);
    }
    cpu_profile_init(cpu_profile_enabled, 1, stutter_thresh_ns);
    if (profile_enabled) {
      const char *m_glt = getenv("MESA_GLTHREAD");
      const char *m_gal = getenv("GALLIUM_THREAD");
      fprintf(stderr,
              "frame-profile: enabled (fps_cap_30=%d unlock_menu=%d vsync=%d "
              "render_scale=%.2f show_fps=%d MESA_GLTHREAD=%s "
              "GALLIUM_THREAD=%s draw=%.2f lod=%.2f tree=%.0f veh=%.2f)\n",
              config.fps_cap_30, config.fps_unlock_menu, config.vsync,
              config.render_scale, config.show_fps,
              m_glt ? m_glt : "unset", m_gal ? m_gal : "unset",
              config.draw_distance_scale, config.building_lod_scale,
              config.tree_draw_distance, config.vehicle_spawn_scale);
    }
  }
  uint64_t last = monotonic_now_ns();
  uint64_t next_frame_ns = last + target_frame_ns;
  uint64_t last_audio_report = last;
  const int audio_debug = getenv("GTASA_AUDIO_DEBUG") != NULL;
  unsigned long frames = 0;
  const char *test_color = getenv("GTASA_TEST_COLOR");
  while (!jni_quit_requested) {
    uint64_t frame_start_ns = monotonic_now_ns();
    /* Dynamic 30 FPS gameplay / 60 FPS menu pacing:
     * When fps_cap_30=1 and fps_unlock_menu=1, unlock to 60 FPS while
     * navigating main/pause/options menus and lock to 30 FPS in gameplay
     * (using half-refresh SwapInterval=2 on 60 Hz displays when VSync is on). */
    bool menu_open = (!s_use_native_fallback) && config.fps_unlock_menu &&
                     game_is_menu_active();
    bool new_cap_30 = (config.fps_cap_30 != 0) && !menu_open;
    if (__builtin_expect(new_cap_30 != cap_30_active, 0)) {
      cap_30_active = new_cap_30;
      target_frame_ns = cap_30_active ? 33333333ULL : 16666667ULL;
      default_dt = cap_30_active ? (1.0f / 30.0f) : (1.0f / 60.0f);
      next_frame_ns = frame_start_ns + target_frame_ns;
      if (config.vsync) {
        linux_set_desired_swap_interval(
            (cap_30_active && g_display_is_60hz) ? 2 : 1);
      }
    } else if (__builtin_expect(frames == 0 && config.vsync, 0)) {
      linux_set_desired_swap_interval(
          (cap_30_active && g_display_is_60hz) ? 2 : 1);
    }
    pump_events(window);
    linux_input_update();
    dispatch_jni_callbacks();
    uint64_t now = monotonic_now_ns();
    if (audio_debug && now - last_audio_report >= 5000000000ULL) {
      uint64_t mixed, nonzero;
      linux_audio_get_stats(&mixed, &nonzero);
      fprintf(stderr, "audio: mixed=%llu nonzero=%llu frames\n",
              (unsigned long long)mixed, (unsigned long long)nonzero);
      last_audio_report = now;
    }
    float dt = (float)(frame_start_ns - last) / 1000000000.0f;
    last = frame_start_ns;
    if (dt <= 0.002f || dt > 0.2f)
      dt = default_dt;

    const uint64_t iargs[2] = {(uint64_t)fake_env, (uint64_t)NULL};
    const float fargs[1] = {dt};
    GlStutterSnapshot stut_before;
    if (__builtin_expect(any_profile, 0)) {
      gl_profile_snapshot_stutter(&stut_before);
      cpu_profile_frame_begin((uint64_t)frames);
    }
    uint64_t game_start_ns = monotonic_now_ns();
    if (s_use_native_fallback) {
      native_implOnDrawFrame(dt, window);
    } else {
      arm64_tcg_call_fp((uintptr_t)implOnDrawFrame, 2, iargs, 1, fargs);
    }
    linux_input_post_frame();
    uint64_t game_end_ns = monotonic_now_ns();
    if ((frames % 60) == 0) {
      if (s_use_native_fallback)
        debugPrintf("main: native_implOnDrawFrame returned (%lu)\n", frames);
      else
        debugPrintf("main: implOnDrawFrame returned (%lu)\n", frames);
    }
    const uint64_t this_frame = (uint64_t)frames;
    frames++;
    uint64_t present_start_ns = game_end_ns;
    if (test_color && strcmp(test_color, "red") == 0) {
      glClearColor(1.0f, 0.0f, 0.0f, 1.0f);
      glClear(GL_COLOR_BUFFER_BIT);
      SDL_GL_SwapWindow(window);
    }
    uint64_t present_end_ns = monotonic_now_ns();

    uint64_t frame_end_ns = present_end_ns;
    uint64_t elapsed_ns = frame_end_ns - frame_start_ns;
    if (__builtin_expect(any_profile, 0)) {
      if (profile_enabled) {
        frame_profile_record(frame_end_ns, game_end_ns - game_start_ns,
                             present_end_ns - present_start_ns, elapsed_ns,
                             target_frame_ns);
      }
      GlStutterSnapshot stut_after, stut_delta;
      gl_profile_snapshot_stutter(&stut_after);
      stut_delta.draws        = stut_after.draws        - stut_before.draws;
      stut_delta.swaps        = stut_after.swaps        - stut_before.swaps;
      stut_delta.swap_ns      = stut_after.swap_ns      - stut_before.swap_ns;
      stut_delta.tex_calls    = stut_after.tex_calls    - stut_before.tex_calls;
      stut_delta.tex_ns       = stut_after.tex_ns       - stut_before.tex_ns;
      stut_delta.buf_calls    = stut_after.buf_calls    - stut_before.buf_calls;
      stut_delta.buf_ns       = stut_after.buf_ns       - stut_before.buf_ns;
      stut_delta.shader_calls = stut_after.shader_calls - stut_before.shader_calls;
      stut_delta.shader_ns    = stut_after.shader_ns    - stut_before.shader_ns;
      stut_delta.sync_calls   = stut_after.sync_calls   - stut_before.sync_calls;
      stut_delta.sync_ns      = stut_after.sync_ns      - stut_before.sync_ns;
      cpu_profile_frame_end(this_frame, game_end_ns - game_start_ns,
                            elapsed_ns, &stut_delta);
      cpu_profile_periodic_report(frame_end_ns);
    }
    /* Zero-spin drift-free monotonic deadline pacing (ideal for 5W laptop TDP):
     * - During 30 FPS gameplay: if hardware half-refresh VSync (interval 2)
     *   already paced the frame (>= 28 ms), stay locked to vblank without
     *   double-sleeping; otherwise sleep cleanly via CLOCK_MONOTONIC until
     *   next_frame_ns so the CPU enters deep PC6-PC8 C-states.
     * - During 60 FPS menu or fps_cap_30=0: avoid double-sleeping on top of
     *   interval-1 VSync unless the frame ran unrealistically fast (< 8 ms). */
    bool hw_paced_30 = cap_30_active && config.vsync &&
                       linux_get_applied_swap_interval() == 2 &&
                       elapsed_ns >= 28000000ULL;
    if ((cap_30_active && !hw_paced_30) || !config.vsync ||
        elapsed_ns < 8000000ULL) {
      uint64_t cur = monotonic_now_ns();
      if (cur < next_frame_ns) {
        sleep_until_monotonic_ns(next_frame_ns);
        next_frame_ns += target_frame_ns;
      } else {
        /* Resync if we fell behind to prevent catch-up bursts */
        next_frame_ns = cur + target_frame_ns;
      }
    } else {
      next_frame_ns = frame_end_ns + target_frame_ns;
    }
  }

  hard_exit();
  return 0;
}
