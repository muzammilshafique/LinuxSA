/* util.c -- Linux utility functions
 *
 * The original Switch implementation provided nxlink logging, CPU boost,
 * thread suspension, and libnx TLS helpers.  Linux keeps the same small API
 * for the game-facing code, but uses ordinary POSIX facilities instead.
 */

#define _GNU_SOURCE
#include <errno.h>
#include <pthread.h>
#include <sched.h>
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

#include "util.h"
#include "config.h"

static FILE *g_log;
static pthread_mutex_t g_log_lock = PTHREAD_MUTEX_INITIALIZER;

static char g_game_dir[1024] = {0};

const char *get_game_dir(void) {
  if (g_game_dir[0] != '\0')
    return g_game_dir;

  char exe_path[1024] = {0};
  ssize_t len = readlink("/proc/self/exe", exe_path, sizeof(exe_path) - 1);
  if (len > 0) {
    exe_path[len] = '\0';
    char *last_slash = strrchr(exe_path, '/');
    if (last_slash) {
      *last_slash = '\0';
      strlcpy(g_game_dir, exe_path, sizeof(g_game_dir));
      return g_game_dir;
    }
  }

  strlcpy(g_game_dir, ".", sizeof(g_game_dir));
  return g_game_dir;
}

int get_game_path(char *out, size_t size, const char *rel_filename) {
  if (!out || size == 0)
    return -1;
  const char *dir = get_game_dir();
  if (rel_filename == NULL || rel_filename[0] == '\0') {
    strlcpy(out, dir, size);
  } else {
    snprintf(out, size, "%s/%s", dir, rel_filename);
  }
  return 0;
}

#include <time.h>

static int debug_log_enabled(void) {
  static int cached = -1;
  int state = __atomic_load_n(&cached, __ATOMIC_RELAXED);
  if (__builtin_expect(state == -1, 0)) {
    const char *value = getenv("GTASA_DEBUG_LOG");
    state = (value && *value && strcmp(value, "0") != 0 &&
             strcasecmp(value, "false") != 0 &&
             strcasecmp(value, "off") != 0) ? 1 : 0;
    __atomic_store_n(&cached, state, __ATOMIC_RELAXED);
  }
  return state;
}

void userAppInit(void) {
  if (debug_log_enabled()) {
    pthread_mutex_lock(&g_log_lock);
    if (!g_log) {
      char log_path[1024];
      get_game_path(log_path, sizeof(log_path), LOG_NAME);
      g_log = fopen(log_path, "w");
    }
    pthread_mutex_unlock(&g_log_lock);
  }
}

void userAppExit(void) {
  pthread_mutex_lock(&g_log_lock);
  if (g_log) {
    fclose(g_log);
    g_log = NULL;
  }
  pthread_mutex_unlock(&g_log_lock);
}

/* The Android game imports printf through the loader's import table. */
int debugPrintf(const char *text, ...) {
  if (!debug_log_enabled())
    return 0;

  va_list list;
  pthread_mutex_lock(&g_log_lock);

  if (!g_log) {
    char log_path[1024];
    get_game_path(log_path, sizeof(log_path), LOG_NAME);
    g_log = fopen(log_path, "w");
  }

  struct timespec ts;
  clock_gettime(CLOCK_MONOTONIC, &ts);
  unsigned long sec = (unsigned long)ts.tv_sec;
  unsigned long ms = (unsigned long)(ts.tv_nsec / 1000000);

  if (g_log) {
    fprintf(g_log, "[%lu.%03lu] ", sec, ms);
    va_start(list, text);
    vfprintf(g_log, text, list);
    va_end(list);
    fflush(g_log);
  }

  fprintf(stderr, "[%lu.%03lu] ", sec, ms);
  va_start(list, text);
  vfprintf(stderr, text, list);
  va_end(list);
  fflush(stderr);

  pthread_mutex_unlock(&g_log_lock);
  return 0;
}

size_t strlcpy(char *dst, const char *src, size_t dst_size) {
  size_t src_len = strlen(src);
  if (dst_size != 0) {
    size_t copy_len = src_len < dst_size - 1 ? src_len : dst_size - 1;
    memcpy(dst, src, copy_len);
    dst[copy_len] = '\0';
  }
  return src_len;
}

/* Linux does not expose a portable userspace CPU-boost API. */
void cpu_boost(int on) {
  (void)on;
}

void set_thread_core(int core) {
  if (core < 0 || core >= CPU_SETSIZE)
    return;

  cpu_set_t set;
  CPU_ZERO(&set);
  CPU_SET((unsigned)core, &set);
  if (pthread_setaffinity_np(pthread_self(), sizeof(set), &set) != 0)
    debugPrintf("affinity: pin to core %d failed: %s\n", core, strerror(errno));
}

/*
 * Android's AArch64 stack guard is read from TPIDR_EL0+0x28.  The Switch
 * version installs a private TPIDR_EL0 block.  Linux owns TPIDR_EL0 for the
 * pthread TLS ABI, so do not overwrite it here; return an aligned guard block
 * for callers that only need the expected memory layout.  The actual Linux
 * TLS/stack-guard bridge belongs in the Bionic compatibility layer.
 */
#define MAX_GAME_TLS_THREADS 64
#define GAME_TLS_SIZE 0x1000
#define GAME_TLS_GUARD UINT64_C(0x4242424242424242)

static uint8_t g_game_tls[MAX_GAME_TLS_THREADS][GAME_TLS_SIZE]
    __attribute__((aligned(GAME_TLS_SIZE)));
static unsigned g_game_tls_count;

void *game_tls_install(void) {
  unsigned slot = __atomic_fetch_add(&g_game_tls_count, 1, __ATOMIC_RELAXED);
  if (slot >= MAX_GAME_TLS_THREADS) {
    debugPrintf("TLS: exhausted %u dedicated game slots\n",
                MAX_GAME_TLS_THREADS);
    return NULL;
  }

  uint8_t *tls = g_game_tls[slot];
  memset(tls, 0, GAME_TLS_SIZE);
  const uint64_t guard = GAME_TLS_GUARD;
  memcpy(tls + 0x28, &guard, sizeof(guard));
  return tls;
}

#define MAX_TRACKED_THREADS 64
static pthread_t g_thread_handles[MAX_TRACKED_THREADS];
static int g_thread_count;
static pthread_mutex_t g_thread_lock = PTHREAD_MUTEX_INITIALIZER;

void thread_registry_add(void) {
  pthread_mutex_lock(&g_thread_lock);
  if (g_thread_count < MAX_TRACKED_THREADS)
    g_thread_handles[g_thread_count++] = pthread_self();
  pthread_mutex_unlock(&g_thread_lock);
}

void thread_registry_pause_others(void) {
  /* POSIX has no safe portable equivalent to Switch thread suspension. */
  pthread_mutex_lock(&g_thread_lock);
  int n = g_thread_count;
  pthread_mutex_unlock(&g_thread_lock);
  debugPrintf("EXIT: Linux thread suspension unavailable (%d tracked)\n", n);
}

int ret0(void) { return 0; }
int retm1(void) { return -1; }
