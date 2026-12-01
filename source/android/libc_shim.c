/* libc_shim.c -- bionic-compatible libc wrappers for the 2.1.131 libs
 *
 * libGame.so and libc++_shared.so are linked against bionic. Where the
 * bionic and newlib ABIs differ (struct layouts, flag values, missing
 * functions) we provide converting wrappers here; everything that matches
 * is passed straight through from imports.c.
 *
 * This software may be modified and distributed under the terms
 * of the MIT license. See the LICENSE file for details.
 */

#define _GNU_SOURCE

#include <stdlib.h>
#include <stdio.h>
#include <stdint.h>
#include <stdarg.h>
#include <limits.h>
#include <string.h>
#include <math.h>
#include <errno.h>
#include <ctype.h>
#include <fcntl.h>
#include <unistd.h>
#include <dirent.h>
#include <malloc.h>
#include <wchar.h>
#include <wctype.h>
#include <time.h>
#include <semaphore.h>
#include <pthread.h>
#include <sys/stat.h>
#include <sys/select.h>
#include <sys/socket.h>
#include <sys/syscall.h>
#include <SDL3/SDL.h>

#include "config.h"
#include "util.h"
#include "so_util.h"
#include "libc_shim.h"

// ---------------------------------------------------------------------------
// fortify (_chk) wrappers: ignore the object-size argument
// ---------------------------------------------------------------------------

void *__memcpy_chk_fake(void *dst, const void *src, size_t n, size_t dstlen) {
  (void)dstlen;
  return memcpy(dst, src, n);
}

void *__memmove_chk_fake(void *dst, const void *src, size_t n, size_t dstlen) {
  (void)dstlen;
  return memmove(dst, src, n);
}

char *__strcat_chk_fake(char *dst, const char *src, size_t dstlen) {
  (void)dstlen;
  return strcat(dst, src);
}

char *__strchr_chk_fake(const char *s, int c, size_t slen) {
  (void)slen;
  return strchr(s, c);
}

char *__strcpy_chk_fake(char *dst, const char *src, size_t dstlen) {
  (void)dstlen;
  return strcpy(dst, src);
}

size_t __strlen_chk_fake(const char *s, size_t slen) {
  (void)slen;
  return strlen(s);
}

char *__strncat_chk_fake(char *dst, const char *src, size_t n, size_t dstlen) {
  (void)dstlen;
  return strncat(dst, src, n);
}

char *__strncpy_chk_fake(char *dst, const char *src, size_t n, size_t dstlen) {
  (void)dstlen;
  return strncpy(dst, src, n);
}

char *__strncpy_chk2_fake(char *dst, const char *src, size_t n, size_t dstlen, size_t srclen) {
  (void)dstlen; (void)srclen;
  return strncpy(dst, src, n);
}

typedef struct {
  void *__stack;
  void *__gr_top;
  void *__vr_top;
  int32_t __gr_offs;
  int32_t __vr_offs;
} arm64_va_list;

static inline uint64_t arm64_va_arg_gp(arm64_va_list *ap) {
  if (ap->__gr_offs < 0) {
    uint64_t *p = (uint64_t *)((char *)ap->__gr_top + ap->__gr_offs);
    ap->__gr_offs += 8;
    return *p;
  } else {
    uint64_t *p = (uint64_t *)ap->__stack;
    ap->__stack = (char *)ap->__stack + 8;
    return *p;
  }
}

static inline double arm64_va_arg_fp(arm64_va_list *ap) {
  if (ap->__vr_offs < 0) {
    double *p = (double *)((char *)ap->__vr_top + ap->__vr_offs);
    ap->__vr_offs += 16;
    return *p;
  } else {
    double *p = (double *)ap->__stack;
    ap->__stack = (char *)ap->__stack + 8;
    return *p;
  }
}

static int arm64_vsnprintf(char *str, size_t size, const char *format, void *va) {
  if (!format) return 0;
  if (!va) {
    if (str && size > 0) str[0] = '\0';
    return 0;
  }
  /* Clamp oversized bounds (such as (size_t)-1 from vsprintf / __vsprintf_chk)
   * before forwarding to host glibc snprintf(). Passing size >= PTRDIFF_MAX
   * (e.g. (size_t)-1 or (size_t)-2) causes pointer wraparound inside glibc's
   * _IO_strnfile, overwriting the final written character with '\0' while
   * still returning the full length (e.g. formatting "%s.CUT" with "PROLOG1"
   * produced "PROLOG\0.CUT", breaking CDirectory::FindItem for all cutscenes). */
  if (size > (size_t)INT_MAX) {
    size = (size_t)INT_MAX;
  }
  arm64_va_list ap = *(arm64_va_list *)va;
  size_t cur_len = 0;
  const char *p = format;

  while (*p) {
    if (*p != '%') {
      if (str && cur_len + 1 < size) {
        str[cur_len] = *p;
      }
      cur_len++;
      p++;
      continue;
    }

    p++; // skip '%'
    if (*p == '%') {
      if (str && cur_len + 1 < size) {
        str[cur_len] = '%';
      }
      cur_len++;
      p++;
      continue;
    }

    char spec[64];
    int spec_len = 0;
    spec[spec_len++] = '%';

    // Flags: '-', '+', ' ', '#', '0'
    while (*p == '-' || *p == '+' || *p == ' ' || *p == '#' || *p == '0') {
      if (spec_len < 60) spec[spec_len++] = *p;
      p++;
    }

    // Width
    if (*p == '*') {
      int w = (int)arm64_va_arg_gp(&ap);
      int n = snprintf(spec + spec_len, sizeof(spec) - (size_t)spec_len, "%d", w);
      if (n > 0) {
        spec_len += n;
        if ((size_t)spec_len >= sizeof(spec) - 2) spec_len = (int)sizeof(spec) - 2;
      }
      p++;
    } else {
      while (*p >= '0' && *p <= '9') {
        if (spec_len < 60) spec[spec_len++] = *p;
        p++;
      }
    }

    // Precision
    if (*p == '.') {
      if (spec_len < 60) spec[spec_len++] = *p;
      p++;
      if (*p == '*') {
        int prec = (int)arm64_va_arg_gp(&ap);
        int n = snprintf(spec + spec_len, sizeof(spec) - (size_t)spec_len, "%d", prec);
        if (n > 0) {
          spec_len += n;
          if ((size_t)spec_len >= sizeof(spec) - 2) spec_len = (int)sizeof(spec) - 2;
        }
        p++;
      } else {
        while (*p >= '0' && *p <= '9') {
          if (spec_len < 60) spec[spec_len++] = *p;
          p++;
        }
      }
    }

    // Length modifiers: "hh", "h", "ll", "l", "j", "z", "t", "L"
    while (*p == 'h' || *p == 'l' || *p == 'j' || *p == 'z' || *p == 't' || *p == 'L') {
      if (spec_len < 60) spec[spec_len++] = *p;
      p++;
    }

    char type = *p ? *p++ : '\0';
    if (spec_len < 62 && type) {
      spec[spec_len++] = type;
      spec[spec_len] = '\0';
    } else {
      spec[spec_len] = '\0';
    }

    size_t avail = (str && cur_len < size) ? (size - cur_len) : 0;
    char *dst = (str && avail > 0) ? (str + cur_len) : NULL;
    int written = 0;

    switch (type) {
      case 's': {
        const char *s_val = (const char *)(uintptr_t)arm64_va_arg_gp(&ap);
        written = snprintf(dst, avail, spec, s_val ? s_val : "(null)");
        break;
      }
      case 'p': {
        void *p_val = (void *)(uintptr_t)arm64_va_arg_gp(&ap);
        written = snprintf(dst, avail, spec, p_val);
        break;
      }
      case 'd':
      case 'i': {
        int64_t i_val = (int64_t)arm64_va_arg_gp(&ap);
        written = snprintf(dst, avail, spec, i_val);
        break;
      }
      case 'u':
      case 'x':
      case 'X':
      case 'o': {
        uint64_t u_val = (uint64_t)arm64_va_arg_gp(&ap);
        written = snprintf(dst, avail, spec, u_val);
        break;
      }
      case 'c': {
        int c_val = (int)arm64_va_arg_gp(&ap);
        written = snprintf(dst, avail, spec, c_val);
        break;
      }
      case 'f':
      case 'F':
      case 'e':
      case 'E':
      case 'g':
      case 'G':
      case 'a':
      case 'A': {
        double d_val = arm64_va_arg_fp(&ap);
        written = snprintf(dst, avail, spec, d_val);
        break;
      }
      case 'n': {
        int *n_val = (int *)(uintptr_t)arm64_va_arg_gp(&ap);
        if (n_val) *n_val = (int)cur_len;
        written = 0;
        break;
      }
      default: {
        written = snprintf(dst, avail, "%s", spec);
        break;
      }
    }
    if (written > 0) {
      cur_len += written;
    }
  }

  if (str && size > 0) {
    if (cur_len < size) {
      str[cur_len] = '\0';
    } else {
      str[size - 1] = '\0';
    }
    if (strstr(format, "texdb")) {
      debugPrintf("arm64_vsnprintf: texdb path formatted: '%s' (from fmt '%s')\n", str, format);
    }
  }
  return (int)cur_len;
}

int vsnprintf_fake(char *s, size_t maxlen, const char *fmt, void *va) {
  return arm64_vsnprintf(s, maxlen, fmt, va);
}

int __vsnprintf_chk_fake(char *s, size_t maxlen, int flag, size_t slen, const char *fmt, void *va) {
  (void)flag;
  size_t lim = maxlen;
  if (slen != (size_t)-1 && slen < lim)
    lim = slen;
  if (lim > (size_t)INT_MAX)
    lim = (size_t)INT_MAX;
  return arm64_vsnprintf(s, lim, fmt, va);
}

int vsprintf_fake(char *s, const char *fmt, void *va) {
  return arm64_vsnprintf(s, (size_t)INT_MAX, fmt, va);
}

int __vsprintf_chk_fake(char *s, int flag, size_t slen, const char *fmt, void *va) {
  (void)flag;
  size_t lim = (slen == (size_t)-1 || slen > (size_t)INT_MAX) ? (size_t)INT_MAX : slen;
  return arm64_vsnprintf(s, lim, fmt, va);
}

int vasprintf_fake(char **strp, const char *fmt, void *va) {
  if (!strp) return -1;
  int len = arm64_vsnprintf(NULL, 0, fmt, va);
  if (len < 0) {
    *strp = NULL;
    return -1;
  }
  char *buf = (char *)malloc(len + 1);
  if (!buf) {
    *strp = NULL;
    return -1;
  }
  arm64_vsnprintf(buf, len + 1, fmt, va);
  *strp = buf;
  return len;
}


// --- LCS extra fortify wrappers ---

void *__memset_chk_fake(void *s, int c, size_t n, size_t dstlen) {
  (void)dstlen;
  return memset(s, c, n);
}

char *__strrchr_chk_fake(const char *s, int c, size_t slen) {
  (void)slen;
  return strrchr(s, c);
}

// route through fread_fake so reads on the fake stdio FILEs are still absorbed
size_t fread_fake(void *ptr, size_t size, size_t n, FILE *f); // fwd decl
size_t __fread_chk_fake(void *ptr, size_t size, size_t n, FILE *f, size_t buf_size) {
  (void)buf_size;
  return fread_fake(ptr, size, n, f);
}

void __FD_SET_chk_fake(int fd, void *set, size_t setsize) {
  (void)setsize;
  FD_SET(fd, (fd_set *)set);
}

int __FD_ISSET_chk_fake(int fd, void *set, size_t setsize) {
  (void)setsize;
  return FD_ISSET(fd, (fd_set *)set);
}

// ---------------------------------------------------------------------------
// misc bionic functions
// ---------------------------------------------------------------------------

int __system_property_get_fake(const char *name, char *value) {
  (void)name;
  if (value)
    value[0] = '\0';
  return 0;
}

unsigned long getauxval_fake(unsigned long type) {
  (void)type;
  return 0;
}

int gettid_fake(void) {
  long thread_id = syscall(SYS_gettid);
  return thread_id > 0 ? (int)(thread_id & 0x7fffffff) : 1;
}

#define ARM64_SYS_SCHED_SETAFFINITY 122
#define ARM64_SYS_SCHED_GETAFFINITY 123
#define ARM64_SYS_GETTID 178

long syscall_fake(long number, ...) {
  switch (number) {
    case ARM64_SYS_GETTID:
      return gettid_fake();
    case ARM64_SYS_SCHED_SETAFFINITY:
    case ARM64_SYS_SCHED_GETAFFINITY:
      return 0;
  }
  debugPrintf("libc: syscall(%ld) -> ENOSYS\n", number);
  errno = ENOSYS;
  return -1;
}

void sincosf_fake(float x, float *s, float *c) {
  *s = sinf(x);
  *c = cosf(x);
}

int sched_get_priority_max_fake(int policy) {
  (void)policy;
  return 0;
}

void android_set_abort_message_fake(const char *msg) {
  debugPrintf("abort message: %s\n", msg ? msg : "(null)");
}

size_t __ctype_get_mb_cur_max_fake(void) {
  return 1;
}

int __register_atfork_fake(void) {
  return 0;
}

int __cxa_thread_atexit_impl_fake(void (*fn)(void *), void *arg, void *dso) {
  // threads never exit cleanly here; leak instead of running dtors
  (void)fn; (void)arg; (void)dso;
  return 0;
}

// bionic sysconf constants
#define BIONIC_SC_PAGESIZE 39
#define BIONIC_SC_PAGE_SIZE 40
#define BIONIC_SC_NPROCESSORS_CONF 96
#define BIONIC_SC_NPROCESSORS_ONLN 97
#define BIONIC_SC_PHYS_PAGES 98

long sysconf_fake(int name) {
  switch (name) {
    case BIONIC_SC_PAGESIZE:
    case BIONIC_SC_PAGE_SIZE:
      return 0x1000;
    case BIONIC_SC_NPROCESSORS_CONF:
    case BIONIC_SC_NPROCESSORS_ONLN:
      return 3;
    case BIONIC_SC_PHYS_PAGES:
      return (3ll * 1024 * 1024 * 1024) / 0x1000;
    default:
      debugPrintf("libc: sysconf(%d) -> -1\n", name);
      return -1;
  }
}

long pathconf_fake(const char *path, int name) {
  (void)path; (void)name;
  return -1;
}

// ---------------------------------------------------------------------------
// open() flag translation (bionic/linux -> newlib)
// ---------------------------------------------------------------------------

#define LINUX_O_CREAT  0100
#define LINUX_O_EXCL   0200
#define LINUX_O_TRUNC  01000
#define LINUX_O_APPEND 02000
#define LINUX_O_NONBLOCK 04000

static int convert_open_flags(int flags) {
  int out = flags & 3; // O_RDONLY/O_WRONLY/O_RDWR match
  if (flags & LINUX_O_CREAT)  out |= O_CREAT;
  if (flags & LINUX_O_EXCL)   out |= O_EXCL;
  if (flags & LINUX_O_TRUNC)  out |= O_TRUNC;
  if (flags & LINUX_O_APPEND) out |= O_APPEND;
  return out;
}

/* Lightweight case-insensitive path resolver (ENOENT fallback only).
 * Walks relative/game paths component-by-component using strcasecmp so uppercase
 * game requests like "./MODELS/MINFO.BIN" resolve to "./models/MINFO.BIN".
 * When for_write != 0, allows the final filename component to not exist yet
 * once its parent directory has been resolved. */
static int resolve_path_ci(const char *path, char *out, size_t out_sz, int for_write) {
  if (!path || !*path || out_sz < 4) return 0;
  /* Skip system paths to avoid unnecessary directory scans */
  if (path[0] == '/' &&
      (strncmp(path, "/proc/", 6) == 0 || strncmp(path, "/dev/", 5) == 0 ||
       strncmp(path, "/sys/", 5) == 0 || strncmp(path, "/usr/", 5) == 0 ||
       strncmp(path, "/etc/", 5) == 0 || strncmp(path, "/lib", 4) == 0)) {
    return 0;
  }

  char work[1024];
  if (strlen(path) >= sizeof(work)) return 0;
  strcpy(work, path);
  for (char *s = work; *s; s++) {
    if (*s == '\\') *s = '/';
  }

  size_t pos = 0;
  const char *p = work;
  if (*p == '/') {
    out[pos++] = '/';
    out[pos] = '\0';
    while (*p == '/') p++;
  } else {
    out[0] = '\0';
  }

  while (*p) {
    const char *slash = strchr(p, '/');
    size_t clen = slash ? (size_t)(slash - p) : strlen(p);
    int is_last = (slash == NULL);
    while (slash && *slash == '/') slash++;
    if (slash && *slash == '\0') {
      is_last = 1;
      slash = NULL;
    }

    char comp[256];
    if (clen == 0 || clen >= sizeof(comp)) return 0;
    memcpy(comp, p, clen);
    comp[clen] = '\0';

    if (strcmp(comp, ".") == 0 || strcmp(comp, "..") == 0) {
      int n = snprintf(out + pos, out_sz - pos, "%s%s",
                       (pos > 0 && out[pos - 1] != '/') ? "/" : "", comp);
      if (n < 0 || pos + (size_t)n >= out_sz) return 0;
      pos += (size_t)n;
      p = slash ? slash : p + clen;
      continue;
    }

    /* Fast exact check first */
    char trial[1024];
    int tn = snprintf(trial, sizeof(trial), "%s%s%s",
                      out, (pos > 0 && out[pos - 1] != '/') ? "/" : "", comp);
    if (tn > 0 && (size_t)tn < sizeof(trial) && access(trial, F_OK) == 0) {
      if ((size_t)tn >= out_sz) return 0;
      memcpy(out, trial, (size_t)tn + 1);
      pos = (size_t)tn;
      p = slash ? slash : p + clen;
      continue;
    }

    const char *dir_to_open = (pos > 0) ? out : ".";
    DIR *d = opendir(dir_to_open);
    if (!d) return 0;

    char matched[256];
    matched[0] = '\0';
    struct dirent *e;
    while ((e = readdir(d)) != NULL) {
      if (strcasecmp(e->d_name, comp) == 0) {
        strlcpy(matched, e->d_name, sizeof(matched));
        break;
      }
    }
    closedir(d);

    if (matched[0] != '\0') {
      int n = snprintf(out + pos, out_sz - pos, "%s%s",
                       (pos > 0 && out[pos - 1] != '/') ? "/" : "", matched);
      if (n < 0 || pos + (size_t)n >= out_sz) return 0;
      pos += (size_t)n;
    } else if (is_last && for_write) {
      int n = snprintf(out + pos, out_sz - pos, "%s%s",
                       (pos > 0 && out[pos - 1] != '/') ? "/" : "", comp);
      if (n < 0 || pos + (size_t)n >= out_sz) return 0;
      pos += (size_t)n;
    } else {
      return 0;
    }

    p = slash ? slash : p + clen;
  }

  return (pos > 0 && strcmp(out, path) != 0);
}

int open_fake(const char *path, int flags, ...) {
  int mode = 0666;
  if (flags & LINUX_O_CREAT) {
    va_list va;
    va_start(va, flags);
    mode = va_arg(va, int);
    va_end(va);
  }
  int conv = convert_open_flags(flags);
  int fd = open(path, conv, mode);
  if (fd < 0 && errno == ENOENT && path) {
    char ci_path[1024];
    if (resolve_path_ci(path, ci_path, sizeof(ci_path), (flags & LINUX_O_CREAT) != 0)) {
      fd = open(ci_path, conv, mode);
    }
  }
  return fd;
}

int openat_fake(int dirfd, const char *path, int flags, ...) {
  (void)dirfd; // assume AT_FDCWD or absolute paths
  int mode = 0666;
  if (flags & LINUX_O_CREAT) {
    va_list va;
    va_start(va, flags);
    mode = va_arg(va, int);
    va_end(va);
  }
  int conv = convert_open_flags(flags);
  int fd = open(path, conv, mode);
  if (fd < 0 && errno == ENOENT && path) {
    char ci_path[1024];
    if (resolve_path_ci(path, ci_path, sizeof(ci_path), (flags & LINUX_O_CREAT) != 0)) {
      fd = open(ci_path, conv, mode);
    }
  }
  return fd;
}

int unlinkat_fake(int dirfd, const char *path, int flags) {
  (void)dirfd; (void)flags;
  return unlink(path);
}

// fcntl with bionic->newlib flag translation for the netcode's F_SETFL.
// command numbers (F_DUPFD=0..F_SETFL=4) match between bionic and newlib.
int fcntl_fake(int fd, int cmd, ...) {
  va_list va;
  va_start(va, cmd);
  if (cmd == F_SETFL) {
    const int flags = va_arg(va, int);
    va_end(va);
    int out = 0;
    if (flags & LINUX_O_NONBLOCK) out |= O_NONBLOCK;
    if (flags & LINUX_O_APPEND)   out |= O_APPEND;
    return fcntl(fd, F_SETFL, out);
  }
  // F_GETFL / F_GETFD / F_SETFD / F_DUPFD: forward the (optional) int arg
  const int arg = va_arg(va, int);
  va_end(va);
  return fcntl(fd, cmd, arg);
}

// The netcode passes Linux/bionic socket constants; libnx numbers SOL_SOCKET
// and the SO_* options differently, so translate before forwarding.
#define BIONIC_SOL_SOCKET 1
int setsockopt_fake(int fd, int level, int optname, const void *optval, uint32_t optlen) {
  int lv = level;
  int on = optname;
  if (level == BIONIC_SOL_SOCKET) {
    lv = SOL_SOCKET;
    switch (optname) {
      case 2:      on = SO_REUSEADDR; break;
      case 6:      on = SO_BROADCAST; break;
      case 9:      on = SO_KEEPALIVE; break;
      case 15:     on = SO_REUSEPORT; break;
      case 20:     on = SO_RCVTIMEO;  break;
      case 21:     on = SO_SNDTIMEO;  break;
      case 0x4000: return 0; // Switch-only offload hint; no Linux equivalent
      default:     break; // pass unknown optnames through unchanged
    }
  }
  return setsockopt(fd, lv, on, optval, (socklen_t)optlen);
}

// ---------------------------------------------------------------------------
// struct stat conversion (bionic aarch64 layout)
// ---------------------------------------------------------------------------

struct bionic_timespec {
  int64_t tv_sec;
  int64_t tv_nsec;
};

struct bionic_stat {
  uint64_t st_dev;
  uint64_t st_ino;
  uint32_t st_mode;
  uint32_t st_nlink;
  uint32_t st_uid;
  uint32_t st_gid;
  uint64_t st_rdev;
  uint64_t __pad1;
  int64_t st_size;
  int32_t st_blksize;
  int32_t __pad2;
  int64_t st_blocks;
  struct bionic_timespec st_atim;
  struct bionic_timespec st_mtim;
  struct bionic_timespec st_ctim;
  uint32_t __unused4;
  uint32_t __unused5;
};

static void convert_stat(const struct stat *in, struct bionic_stat *out) {
  memset(out, 0, sizeof(*out));
  out->st_dev = in->st_dev;
  out->st_ino = in->st_ino;
  out->st_mode = in->st_mode;
  out->st_nlink = in->st_nlink;
  out->st_uid = in->st_uid;
  out->st_gid = in->st_gid;
  out->st_rdev = in->st_rdev;
  out->st_size = in->st_size;
  out->st_blksize = in->st_blksize;
  out->st_blocks = in->st_blocks;
  out->st_atim.tv_sec = in->st_atime;
  out->st_mtim.tv_sec = in->st_mtime;
  out->st_ctim.tv_sec = in->st_ctime;
}

static void ensure_save_dir(void) {
  static int s_done = 0;
  if (!s_done) {
    mkdir("saves", 0755);
    s_done = 1;
  }
}

static int is_save_path(const char *path) {
  if (!path) return 0;
  const char *b = strstr(path, "GTASAsf");
  if (!b) b = strstr(path, "GTASAmf");
  return (b != NULL && strstr(path, ".b") != NULL);
}

int stat_fake(const char *path, struct bionic_stat *st) {
  struct stat real;
  int ret = stat(path, &real);
  if (ret < 0 && is_save_path(path) && !strstr(path, "saves/")) {
    const char *fn = strrchr(path, '/');
    fn = fn ? fn + 1 : path;
    char alt[512];
    snprintf(alt, sizeof(alt), "saves/%s", fn);
    ret = stat(alt, &real);
  }
  if (ret < 0 && path && path[0] == '/' && path[1] != 0 &&
      (path[1] != 'p' && path[1] != 'd' && path[1] != 'u' && path[1] != 'e' && path[1] != 't' && path[1] != 'h')) {
    ret = stat(path + 1, &real);
  }
  if (ret < 0 && path) {
    char ci_path[1024];
    if (resolve_path_ci(path, ci_path, sizeof(ci_path), 0)) {
      ret = stat(ci_path, &real);
    }
  }
  if (ret == 0)
    convert_stat(&real, st);
  return ret;
}

int fstat_fake(int fd, struct bionic_stat *st) {
  struct stat real;
  const int ret = fstat(fd, &real);
  if (ret == 0)
    convert_stat(&real, st);
  return ret;
}

int lstat_fake(const char *path, struct bionic_stat *st) {
  return stat_fake(path, st);
}

// ---------------------------------------------------------------------------
// dirent conversion (bionic dirent64 layout)
// ---------------------------------------------------------------------------

struct bionic_dirent {
  uint64_t d_ino;
  int64_t d_off;
  uint16_t d_reclen;
  uint8_t d_type;
  char d_name[256];
};

void *readdir_fake(void *dirp) {
  static struct bionic_dirent out; // not thread-safe
  struct dirent *e = readdir((DIR *)dirp);
  if (!e)
    return NULL;
  memset(&out, 0, sizeof(out));
  out.d_ino = e->d_ino;
  out.d_reclen = sizeof(out);
  out.d_type = e->d_type;
  snprintf(out.d_name, sizeof(out.d_name), "%s", e->d_name);
  return &out;
}

// ---------------------------------------------------------------------------
// locale: ignore the locale argument and use the C locale versions
// ---------------------------------------------------------------------------

void *newlocale_fake(int mask, const char *locale, void *base) {
  (void)mask; (void)locale; (void)base;
  return (void *)1;
}

void freelocale_fake(void *loc) {
  (void)loc;
}

void *uselocale_fake(void *loc) {
  (void)loc;
  return (void *)1;
}

#define WRAP_ISW_L(fn) int fn##_l_fake(int wc, void *loc) { (void)loc; return fn(wc); }
WRAP_ISW_L(iswalpha)
WRAP_ISW_L(iswblank)
WRAP_ISW_L(iswcntrl)
WRAP_ISW_L(iswdigit)
WRAP_ISW_L(iswlower)
WRAP_ISW_L(iswprint)
WRAP_ISW_L(iswpunct)
WRAP_ISW_L(iswspace)
WRAP_ISW_L(iswupper)
WRAP_ISW_L(iswxdigit)
WRAP_ISW_L(towlower)
WRAP_ISW_L(towupper)

// narrow ctype _l variants (imported by the libc++ in the donor); ignore locale
#define WRAP_IS_L(fn) int fn##_l_fake(int c, void *loc) { (void)loc; return fn(c); }
WRAP_IS_L(isdigit)
WRAP_IS_L(isxdigit)
WRAP_IS_L(islower)
WRAP_IS_L(isupper)
int toupper_l_fake(int c, void *loc) { (void)loc; return toupper(c); }
int tolower_l_fake(int c, void *loc) { (void)loc; return tolower(c); }

int strcoll_l_fake(const char *a, const char *b, void *loc) {
  (void)loc;
  return strcoll(a, b);
}

size_t strxfrm_l_fake(char *dst, const char *src, size_t n, void *loc) {
  (void)loc;
  return strxfrm(dst, src, n);
}

size_t strftime_l_fake(char *s, size_t max, const char *fmt, const void *tm, void *loc) {
  (void)loc;
  return strftime(s, max, fmt, (const struct tm *)tm);
}

long double strtold_l_fake(const char *s, char **end, void *loc) {
  (void)loc;
  return strtold(s, end);
}

long long strtoll_l_fake(const char *s, char **end, int base, void *loc) {
  (void)loc;
  return strtoll(s, end, base);
}

unsigned long long strtoull_l_fake(const char *s, char **end, int base, void *loc) {
  (void)loc;
  return strtoull(s, end, base);
}

int wcscoll_l_fake(const wchar_t *a, const wchar_t *b, void *loc) {
  (void)loc;
  return wcscoll(a, b);
}

size_t wcsxfrm_l_fake(wchar_t *dst, const wchar_t *src, size_t n, void *loc) {
  (void)loc;
  return wcsxfrm(dst, src, n);
}

size_t mbsnrtowcs_fake(wchar_t *dst, const char **src, size_t nms, size_t len, void *ps) {
  (void)ps;
  // ascii-ish naive conversion
  size_t i = 0;
  const char *s = *src;
  while (i < nms && s[i] && (!dst || i < len)) {
    if (dst) dst[i] = (unsigned char)s[i];
    i++;
  }
  if (dst && i < len) {
    dst[i] = 0;
    *src = NULL;
  }
  return i;
}

size_t wcsnrtombs_fake(char *dst, const wchar_t **src, size_t nwc, size_t len, void *ps) {
  (void)ps;
  size_t i = 0;
  const wchar_t *s = *src;
  while (i < nwc && s[i] && (!dst || i < len)) {
    if (dst) dst[i] = (char)s[i];
    i++;
  }
  if (dst && i < len) {
    dst[i] = 0;
    *src = NULL;
  }
  return i;
}

// ---------------------------------------------------------------------------
// memory
// ---------------------------------------------------------------------------

int posix_memalign_fake(void **out, size_t align, size_t size) {
  void *p = memalign(align, size);
  if (!p)
    return ENOMEM;
  *out = p;
  return 0;
}

// ---------------------------------------------------------------------------
// filesystem odds and ends
// ---------------------------------------------------------------------------

char *realpath_fake(const char *path, char *resolved) {
  if (!resolved)
    resolved = malloc(0x1000);
  strcpy(resolved, path);
  return resolved;
}

int strerror_r_fake(int err, char *buf, size_t len) {
  snprintf(buf, len, "%s", strerror(err));
  return 0;
}

int statvfs_fake(const char *path, void *buf) {
  (void)path;
  memset(buf, 0, 0x70);
  return 0;
}

// ---------------------------------------------------------------------------
// stdio over the fake bionic __sF (stdin/stdout/stderr): libc++_shared binds
// std::cout/cerr to &__sF[1]/[2]; these wrappers absorb accesses to those fake
// FILEs and forward everything else to real stdio.
// ---------------------------------------------------------------------------

uint8_t fake_sF[3][0x100]; // referenced by imports.c too

// fake stdout FILE for libGame.so's `stdout` import, inside the fake __sF array
void *fake_stdout = &fake_sF[1];

static int is_fake_file(const void *f) {
  const uint8_t *p = f;
  const uint8_t *base = (const uint8_t *)fake_sF;
  return p >= base && p < base + sizeof(fake_sF);
}

size_t fwrite_fake(const void *ptr, size_t size, size_t n, FILE *f) {
  if (is_fake_file(f)) {
    static char buf[0x400];
    const size_t total = size * n < sizeof(buf) - 1 ? size * n : sizeof(buf) - 1;
    memcpy(buf, ptr, total);
    buf[total] = '\0';
    debugPrintf("stdio: %s", buf);
    return n;
  }
  return fwrite(ptr, size, n, f);
}

size_t fread_fake(void *ptr, size_t size, size_t n, FILE *f) {
  if (is_fake_file(f))
    return 0;
  return fread(ptr, size, n, f);
}

int fputc_fake(int c, FILE *f) {
  if (is_fake_file(f))
    return c;
  return fputc(c, f);
}

int fputs_fake(const char *s, FILE *f) {
  if (is_fake_file(f)) {
    debugPrintf("stdio: %s", s);
    return 0;
  }
  return fputs(s, f);
}

int fflush_fake(FILE *f) {
  if (is_fake_file(f) || f == NULL)
    return 0;
  return fflush(f);
}

int fclose_fake(FILE *f) {
  if (is_fake_file(f))
    return 0;
  return fclose(f);
}

int ferror_fake(FILE *f) {
  if (is_fake_file(f))
    return 0;
  return ferror(f);
}

int fileno_fake(FILE *f) {
  if (is_fake_file(f))
    return ((const uint8_t *)f - &fake_sF[0][0]) / 0x100;
  return fileno(f);
}

int fprintf_fake(FILE *f, const char *fmt, ...) {
  va_list va;
  va_start(va, fmt);
  int ret;
  if (is_fake_file(f)) {
    static char buf[0x400];
    ret = vsnprintf(buf, sizeof(buf), fmt, va);
    debugPrintf("stdio: %s", buf);
  } else {
    ret = vfprintf(f, fmt, va);
  }
  va_end(va);
  return ret;
}

int vfprintf_fake(FILE *f, const char *fmt, void *va) {
  char buf[0x1000];
  int ret = arm64_vsnprintf(buf, sizeof(buf), fmt, va);
  if (is_fake_file(f)) {
    debugPrintf("stdio: %s", buf);
    return ret;
  }
  if (f && ret > 0) {
    fputs(buf, f);
  }
  return ret;
}

int fseek_fake(FILE *f, long off, int whence) {
  if (is_fake_file(f))
    return -1;
  return fseek(f, off, whence);
}

int getc_fake(FILE *f) {
  if (is_fake_file(f))
    return -1; // EOF
  return getc(f);
}

int ungetc_fake(int c, FILE *f) {
  if (is_fake_file(f))
    return -1;
  return ungetc(c, f);
}

void setbuf_fake(FILE *f, char *buf) {
  if (is_fake_file(f))
    return;
  setbuf(f, buf);
}

// ---------------------------------------------------------------------------
// AAsset emulation: read "APK assets" straight from the game directory
// ---------------------------------------------------------------------------

typedef struct {
  FILE *f;
  long size;
} Asset;

void *AAssetManager_fromJava_fake(void *env, void *mgr) {
  (void)env; (void)mgr;
  return (void *)1; // any non-NULL token
}

// fopen with a large stream buffer for the big archives (.ras/.msf), which issue
// many small reads/seeks where fsdev round trips would dominate.
FILE *fopen_fake(const char *path, const char *mode) {
  char redirected[512];
  const char *target = path;

  if (is_save_path(path)) {
    ensure_save_dir();
    if (!strstr(path, "saves/")) {
      const char *fn = strrchr(path, '/');
      fn = fn ? fn + 1 : path;
      snprintf(redirected, sizeof(redirected), "saves/%s", fn);
      if (mode && strchr(mode, 'r') && access(redirected, F_OK) != 0 && access(path, F_OK) == 0) {
        target = path;
      } else {
        target = redirected;
      }
    }
  }

  FILE *f = fopen(target, mode);
  if (!f && target != path) {
    f = fopen(path, mode);
  }
  if (!f) {
    if (path && path[0] == '/' && path[1] != 0 &&
        (path[1] != 'p' && path[1] != 'd' && path[1] != 'u' && path[1] != 'e' && path[1] != 't' && path[1] != 'h')) {
      /* Relative path with erroneous leading slash, e.g. "/CINFO.BIN" -> "CINFO.BIN" */
      f = fopen(path + 1, mode);
      if (f)
        debugPrintf("fopen(%s, %s) -> redirected to %s\n", path, mode, path + 1);
    }
  }
  if (!f && target) {
    char ci_path[1024];
    int for_write = (mode && (strchr(mode, 'w') || strchr(mode, 'a') || strchr(mode, '+'))) ? 1 : 0;
    if (resolve_path_ci(target, ci_path, sizeof(ci_path), for_write)) {
      f = fopen(ci_path, mode);
      if (f)
        debugPrintf("fopen(%s, %s) -> case-matched %s\n", target, mode, ci_path);
    }
  }
  if (path && (strstr(path, "GTASA") || strstr(path, ".b"))) {
    debugPrintf("[SAVE-DIAG] fopen_fake('%s', '%s') -> %p\n", target, mode, f);
  } else if (!f) {
    debugPrintf("fopen(%s, %s) -> FAIL\n", path ? path : "(null)", mode);
  }
  if (f && strchr(mode, 'r')) {
    const char *ext = strrchr(path, '.');
    if (ext && (strcasecmp(ext, ".ras") == 0 || strcasecmp(ext, ".msf") == 0))
      setvbuf(f, NULL, _IOFBF, 128 * 1024);
  }
  return f;
}

// ---------------------------------------------------------------------------
// loose-file existence index: the engine probes disk for a loose-file override
// before every .ras read. data/ and es2/ are immutable, so index them once and
// answer probes from memory; other paths always hit the filesystem.
// ---------------------------------------------------------------------------

static char **asset_index = NULL;
static int asset_index_count = 0;
static int asset_index_cap = 0;
static int asset_index_ready = 0;

static void index_add(const char *path) {
  if (asset_index_count == asset_index_cap) {
    asset_index_cap = asset_index_cap ? asset_index_cap * 2 : 1024;
    asset_index = realloc(asset_index, asset_index_cap * sizeof(char *));
  }
  char *s = strdup(path);
  for (char *p = s; *p; p++)
    *p = tolower((unsigned char)*p);
  asset_index[asset_index_count++] = s;
}

static void index_scan_dir(const char *dir) {
  DIR *d = opendir(dir);
  if (!d)
    return;
  struct dirent *e;
  char path[0x400];
  while ((e = readdir(d))) {
    if (e->d_name[0] == '.' &&
        (e->d_name[1] == '\0' || (e->d_name[1] == '.' && e->d_name[2] == '\0')))
      continue;
    snprintf(path, sizeof(path), "%s/%s", dir, e->d_name);
    if (e->d_type == DT_DIR)
      index_scan_dir(path);
    else
      index_add(path);
  }
  closedir(d);
}

static int index_cmp(const void *a, const void *b) {
  return strcmp(*(const char *const *)a, *(const char *const *)b);
}

static int index_lookup_cmp(const void *key, const void *elem) {
  return strcmp((const char *)key, *(const char *const *)elem);
}

// returns 0 only when the path is inside an indexed tree and known absent
static int index_maybe_exists(const char *path) {
  if (!asset_index_ready) {
    index_scan_dir("data");
    index_scan_dir("es2");
    if (asset_index_count)
      qsort(asset_index, asset_index_count, sizeof(char *), index_cmp);
    asset_index_ready = 1;
    debugPrintf("AAsset: indexed %d loose files\n", asset_index_count);
  }
  if (strncasecmp(path, "data/", 5) != 0 && strncasecmp(path, "es2/", 4) != 0)
    return 1;
  char lower[0x400];
  size_t i;
  for (i = 0; path[i] && i < sizeof(lower) - 1; i++)
    lower[i] = tolower((unsigned char)path[i]);
  lower[i] = '\0';
  return bsearch(lower, asset_index, asset_index_count, sizeof(char *), index_lookup_cmp) != NULL;
}

// Open `path`; on miss, retry with any "assets/" component stripped so that
// files dropped directly in the game dir resolve as well as ./assets/ ones.
static FILE *open_asset_with_fallback(const char *path) {
  FILE *f = fopen(path, "rb");
  if (f)
    return f;
  if (is_save_path(path) && !strstr(path, "saves/")) {
    const char *fn = strrchr(path, '/');
    fn = fn ? fn + 1 : path;
    char alt[512];
    snprintf(alt, sizeof(alt), "saves/%s", fn);
    f = fopen(alt, "rb");
    if (f)
      return f;
  }
  const char *as = strstr(path, "assets/");
  if (as) {
    char alt[0x400];
    const size_t pre = (size_t)(as - path);
    if (pre < sizeof(alt)) {
      memcpy(alt, path, pre);
      strlcpy(alt + pre, as + 7, sizeof(alt) - pre); // skip "assets/"
      f = fopen(alt, "rb");
      if (f)
        debugPrintf("AAsset: %s not found, using %s\n", path, alt);
    }
  }
  if (!f) {
    char ci_path[1024];
    if (resolve_path_ci(path, ci_path, sizeof(ci_path), 0)) {
      f = fopen(ci_path, "rb");
      if (f)
        debugPrintf("AAsset: %s case-matched to %s\n", path, ci_path);
    }
  }
  return f;
}

// Streamed-audio never-hang guard: the engine retries a failed *.mp3 open in a
// tight loop forever, so hand back a valid silent MP3 on miss to let the open +
// mpg123 decode succeed and proceed.
#include "silent_bin.h"   // silent MP3 bytes embedded as data/silent.bin
extern FILE *fmemopen(void *buf, size_t size, const char *mode);
static int path_is_mp3(const char *p) {
  size_t n = p ? strlen(p) : 0;
  return n >= 4 && p[n - 4] == '.' &&
         (p[n - 3] == 'm' || p[n - 3] == 'M') &&
         (p[n - 2] == 'p' || p[n - 2] == 'P') && p[n - 1] == '3';
}

extern volatile int g_hide_saves; // main.c: set during New Game to hide saves

void *AAssetManager_open_fake(void *mgr, const char *path, int mode) {
  (void)mgr; (void)mode;
  // New Game: make GTA3LCSsf* slots look absent so game-init builds a fresh game
  if (g_hide_saves && path && strstr(path, "GTA3LCSsf")) {
    debugPrintf("AAsset: open(%s) -> HIDDEN (new game)\n", path);
    return NULL;
  }
  if (!index_maybe_exists(path))
    return NULL;
  FILE *f = open_asset_with_fallback(path);
  if (!f) {
    if (path_is_mp3(path)) {
      FILE *sf = fmemopen((void *)silent_bin, silent_bin_len, "rb");
      if (sf) {
        debugPrintf("AAsset: open(%s) -> MISSING, silent.mp3 stand-in\n", path);
        Asset *a = malloc(sizeof(*a));
        a->f = sf;
        a->size = (long)silent_bin_len;
        return a;
      }
    }
    if (path && (strstr(path, "GTASA") || strstr(path, ".b")))
      debugPrintf("[SAVE-DIAG] AAsset: open(%s) -> MISSING\n", path);
    else
      debugPrintf("AAsset: open(%s) -> MISSING\n", path);
    return NULL;
  }
  if (path && (strstr(path, "GTASA") || strstr(path, ".b")))
    debugPrintf("[SAVE-DIAG] AAsset: open(%s) -> SUCCESS\n", path);
  // fewer fsdev round trips for the parsers that read in small chunks
  setvbuf(f, NULL, _IOFBF, 16 * 1024);
  Asset *a = malloc(sizeof(*a));
  a->f = f;
  fseek(f, 0, SEEK_END);
  a->size = ftell(f);
  fseek(f, 0, SEEK_SET);
  return a;
}

void AAsset_close_fake(void *asset) {
  Asset *a = asset;
  if (a) {
    fclose(a->f);
    free(a);
  }
}

int AAsset_read_fake(void *asset, void *buf, size_t count) {
  Asset *a = asset;
  return a ? (int)fread(buf, 1, count, a->f) : -1;
}

long AAsset_seek_fake(void *asset, long off, int whence) {
  Asset *a = asset;
  if (!a || fseek(a->f, off, whence) < 0)
    return -1;
  return ftell(a->f);
}

int64_t AAsset_seek64_fake(void *asset, int64_t off, int whence) {
  return AAsset_seek_fake(asset, (long)off, whence);
}

long AAsset_getLength_fake(void *asset) {
  Asset *a = asset;
  return a ? a->size : 0;
}

int64_t AAsset_getLength64_fake(void *asset) {
  Asset *a = asset;
  return a ? a->size : 0;
}

long AAsset_getRemainingLength_fake(void *asset) {
  Asset *a = asset;
  return a ? a->size - ftell(a->f) : 0;
}

int64_t AAsset_getRemainingLength64_fake(void *asset) {
  Asset *a = asset;
  return a ? a->size - ftell(a->f) : 0;
}

// ---------------------------------------------------------------------------
// ANativeWindow -> SDL3 window mapping
// ---------------------------------------------------------------------------

typedef struct {
  int width;
  int height;
} LinuxNativeWindow;

static LinuxNativeWindow g_native_window;

void *ANativeWindow_fromSurface_fake(void *env, void *surface) {
  (void)env; (void)surface;
  LinuxNativeWindow *win = &g_native_window;
  win->width = screen_width;
  win->height = screen_height;
  debugPrintf("ANativeWindow_fromSurface -> %p (%dx%d)\n", win, screen_width, screen_height);
  return win;
}

int ANativeWindow_getWidth_fake(void *win) {
  (void)win;
  return screen_width;
}

int ANativeWindow_getHeight_fake(void *win) {
  (void)win;
  return screen_height;
}

void ANativeWindow_release_fake(void *win) {
  (void)win;
}

int ANativeWindow_setBuffersGeometry_fake(void *win, int w, int h, int format) {
  (void)format;
  debugPrintf("ANativeWindow_setBuffersGeometry(%d, %d)\n", w, h);
  if (w > 0 && h > 0) {
    g_native_window.width = w;
    g_native_window.height = h;
  }
  return 0;
}

// ---------------------------------------------------------------------------
// pthread extras: rwlocks and semaphores via pointer indirection. The game
// allocates the bionic type; we stash a real-object pointer in its first bytes.
// ---------------------------------------------------------------------------

typedef struct {
  pthread_rwlock_t lock;
} FakeRwLock;

static FakeRwLock *get_rwlock(void **storage) {
  if (!*storage) {
    FakeRwLock *l = calloc(1, sizeof(*l));
    pthread_rwlock_init(&l->lock, NULL);
    *storage = l;
  }
  return *storage;
}

int pthread_rwlock_rdlock_fake(void **rw) {
  pthread_rwlock_rdlock(&get_rwlock(rw)->lock);
  return 0;
}

int pthread_rwlock_wrlock_fake(void **rw) {
  pthread_rwlock_wrlock(&get_rwlock(rw)->lock);
  return 0;
}

int pthread_rwlock_unlock_fake(void **rw) {
  FakeRwLock *l = get_rwlock(rw);
  pthread_rwlock_unlock(&l->lock);
  return 0;
}

typedef struct {
  sem_t sem;
} FakeSem;

int sem_init_fake(void **s, int pshared, unsigned int value) {
  (void)pshared;
  FakeSem *fs = calloc(1, sizeof(*fs));
  sem_init(&fs->sem, 0, value);
  *s = fs;
  return 0;
}

int sem_destroy_fake(void **s) {
  if (s && *s) {
    free(*s);
    *s = NULL;
  }
  return 0;
}

int sem_post_fake(void **s) {
  if (s && *s)
    sem_post(&((FakeSem *)*s)->sem);
  return 0;
}

int sem_wait_fake(void **s) {
  if (s && *s)
    sem_wait(&((FakeSem *)*s)->sem);
  return 0;
}

int sem_trywait_fake(void **s) {
  if (s && *s && sem_trywait(&((FakeSem *)*s)->sem) == 0)
    return 0;
  errno = EAGAIN;
  return -1;
}

int sem_getvalue_fake(void **s, int *val) {
  if (s && *s)
    sem_getvalue(&((FakeSem *)*s)->sem, val);
  else
    *val = 0;
  return 0;
}

// Named POSIX semaphores: return a heap holder pointing at a FakeSem (the shape
// sem_init_fake leaves) so the unnamed sem_*_fake reuse it. Name ignored.
void *sem_open_fake(const char *name, int oflag, ...) {
  (void)name;
  unsigned int value = 0;
  if (oflag & LINUX_O_CREAT) {
    va_list va;
    va_start(va, oflag);
    (void)va_arg(va, int);             // mode_t
    value = va_arg(va, unsigned int);  // initial value
    va_end(va);
  }
  void **holder = calloc(1, sizeof(void *));
  if (!holder)
    return (void *)-1; // SEM_FAILED
  sem_init_fake(holder, 0, value);     // allocates the FakeSem into *holder
  return holder;
}

int sem_close_fake(void *s) {
  if (s) {
    sem_destroy_fake((void **)s);      // frees the FakeSem, nulls *s
    free(s);
  }
  return 0;
}

int sem_unlink_fake(const char *name) {
  (void)name;
  return 0;
}

int pthread_attr_getstacksize_fake(const void *attr, size_t *size) {
  (void)attr;
  *size = 512 * 1024;
  return 0;
}

int pthread_attr_getschedparam_fake(const void *attr, void *param) {
  (void)attr;
  memset(param, 0, 8);
  return 0;
}
