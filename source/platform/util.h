/* util.h -- misc utility functions
 *
 * Copyright (C) 2021 fgsfds, Andy Nguyen
 *
 * This software may be modified and distributed under the terms
 * of the MIT license.  See the LICENSE file for details.
 */

#ifndef __UTIL_H__
#define __UTIL_H__

#include <stdint.h>
#include <stddef.h>
#include <string.h>

#ifdef __cplusplus
extern "C" {
#endif

// Runtime-controlled compatibility logging; enabled with GTASA_DEBUG_LOG=1.
int debugPrintf(const char *text, ...);

#if !defined(__GLIBC__) || !defined(__USE_MISC) || (__GLIBC__ < 2) || (__GLIBC__ == 2 && __GLIBC_MINOR__ < 38)
size_t strlcpy(char *dst, const char *src, size_t dst_size);
#endif

void userAppInit(void);
void userAppExit(void);

const char *get_game_dir(void);
int get_game_path(char *out, size_t size, const char *rel_filename);

void cpu_boost(int on);

// pin the calling thread to a single CPU core (no-op if that core isn't in this
// process's allowed mask)
void set_thread_core(int core);

// Thread registry for a clean shutdown. Each engine worker thread records its own
// kernel handle from its trampoline via thread_registry_add(); on exit the main
// thread calls thread_registry_pause_others() to freeze them all so none is
// executing engine/audio code while the process tears down (the mobile engine
// never stops its own threads, so any exit otherwise faults a live worker).
void thread_registry_add(void);
void thread_registry_pause_others(void);

void *game_tls_install(void);

int ret0(void);
int retm1(void);

static inline void armSetTlsRw(void *addr) {
  (void)addr;
}

static inline uint64_t umin(uint64_t a, uint64_t b) {
  return (a < b) ? a : b;
}

#ifdef __cplusplus
}
#endif

#endif
