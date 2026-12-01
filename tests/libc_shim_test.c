#ifndef _GNU_SOURCE
#define _GNU_SOURCE
#endif
#include <assert.h>
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

#include "libc_shim.h"

/* Satisfy extern referenced by libc_shim.c */
volatile int g_hide_saves = 0;

typedef struct {
  void *__stack;
  void *__gr_top;
  void *__vr_top;
  int32_t __gr_offs;
  int32_t __vr_offs;
} test_arm64_va_list;

static void make_gp_va(test_arm64_va_list *va, uint64_t *regs, int nregs) {
  va->__stack = NULL;
  va->__gr_top = regs + nregs;
  va->__vr_top = NULL;
  va->__gr_offs = -(nregs * 8);
  va->__vr_offs = 0;
}

static void test_vsprintf_chk_cutscene_names(void) {
  const char *names[] = { "PROLOG1", "PROLOG3", "INTRO1A", "A", "ZERO_4" };
  const char *exts[] = { "%s.CUT", "%s.IFP", "%s.DAT" };
  const char *plain_exts[] = { ".CUT", ".IFP", ".DAT" };

  for (size_t i = 0; i < sizeof(names) / sizeof(names[0]); i++) {
    for (size_t j = 0; j < sizeof(exts) / sizeof(exts[0]); j++) {
      uint64_t regs[2] = { (uint64_t)(uintptr_t)names[i], 0 };
      test_arm64_va_list va;
      make_gp_va(&va, regs, 1);

      char buf[64];
      memset(buf, 0x5A, sizeof(buf));
      int ret = __vsprintf_chk_fake(buf, 0, (size_t)-1, exts[j], &va);

      char expected[64];
      snprintf(expected, sizeof(expected), "%s%s", names[i], plain_exts[j]);
      assert(ret == (int)strlen(expected));
      assert(strcmp(buf, expected) == 0);
      assert(strlen(buf) == strlen(expected));
    }
  }
}

static void test_vsprintf_and_vsnprintf_oversized_bounds(void) {
  uint64_t regs[3] = {
    (uint64_t)(uintptr_t)"INTRO1A",
    42ULL,
    (uint64_t)(uintptr_t)"DAT"
  };
  test_arm64_va_list va;
  char buf[64];

  /* vsprintf_fake passes unbounded size internally */
  make_gp_va(&va, regs, 3);
  memset(buf, 0x5A, sizeof(buf));
  int ret = vsprintf_fake(buf, "%s_%d.%s", &va);
  assert(ret == (int)strlen("INTRO1A_42.DAT"));
  assert(strcmp(buf, "INTRO1A_42.DAT") == 0);

  /* vsnprintf_fake with (size_t)-1, (size_t)-2, and (size_t)INT_MAX + 1 */
  const size_t huge_sizes[] = { (size_t)-1, (size_t)-2, (size_t)INT_MAX + 1ULL };
  for (size_t i = 0; i < sizeof(huge_sizes) / sizeof(huge_sizes[0]); i++) {
    make_gp_va(&va, regs, 3);
    memset(buf, 0x5A, sizeof(buf));
    ret = vsnprintf_fake(buf, huge_sizes[i], "%s_%d.%s", &va);
    assert(ret == (int)strlen("INTRO1A_42.DAT"));
    assert(strcmp(buf, "INTRO1A_42.DAT") == 0);
  }

  /* __vsnprintf_chk_fake with slen=(size_t)-1 and finite maxlen */
  make_gp_va(&va, regs, 3);
  memset(buf, 0x5A, sizeof(buf));
  ret = __vsnprintf_chk_fake(buf, 8, 0, (size_t)-1, "%s_%d.%s", &va);
  assert(ret == (int)strlen("INTRO1A_42.DAT"));
  assert(strcmp(buf, "INTRO1A") == 0);

  /* __vsnprintf_chk_fake with slen < maxlen */
  make_gp_va(&va, regs, 3);
  memset(buf, 0x5A, sizeof(buf));
  ret = __vsnprintf_chk_fake(buf, 64, 0, 6, "%s_%d.%s", &va);
  assert(ret == (int)strlen("INTRO1A_42.DAT"));
  assert(strcmp(buf, "INTRO") == 0);

  /* Zero and one-byte bounds */
  make_gp_va(&va, regs, 1);
  buf[0] = 'X';
  ret = vsnprintf_fake(buf, 0, "%s.CUT", &va);
  assert(ret == (int)strlen("INTRO1A.CUT"));
  assert(buf[0] == 'X');

  make_gp_va(&va, regs, 1);
  buf[0] = 'X';
  ret = vsnprintf_fake(buf, 1, "%s.CUT", &va);
  assert(ret == (int)strlen("INTRO1A.CUT"));
  assert(buf[0] == '\0');
}

static void test_vasprintf_and_fp_args(void) {
  uint64_t gp_regs[1] = { (uint64_t)(uintptr_t)"PROLOG1" };
  /* AAPCS64 VR save area uses 16-byte slots */
  struct { double d; double pad; } vr_regs[1] = { { 15.25, 0.0 } };

  test_arm64_va_list va;
  va.__stack = NULL;
  va.__gr_top = gp_regs + 1;
  va.__vr_top = vr_regs + 1;
  va.__gr_offs = -8;
  va.__vr_offs = -16;

  char *out = NULL;
  int ret = vasprintf_fake(&out, "%s=%.2f", &va);
  assert(out != NULL);
  assert(ret == (int)strlen("PROLOG1=15.25"));
  assert(strcmp(out, "PROLOG1=15.25") == 0);
  free(out);
}

static void test_fopen_fake_backslash_case_insensitive(void) {
  char tmpl[] = "/tmp/gtasa_libc_shim_test_XXXXXX";
  char *dir = mkdtemp(tmpl);
  assert(dir != NULL);

  char subdir[256];
  char filepath[256];
  snprintf(subdir, sizeof(subdir), "%s/anim", dir);
  snprintf(filepath, sizeof(filepath), "%s/anim/cuts.img", dir);
  assert(mkdir(subdir, 0755) == 0);

  FILE *wf = fopen(filepath, "wb");
  assert(wf != NULL);
  assert(fwrite("VER2", 1, 4, wf) == 4);
  fclose(wf);

  char win_path[256];
  snprintf(win_path, sizeof(win_path), "%s\\ANIM\\CUTS.IMG", dir);
  FILE *rf = fopen_fake(win_path, "rb");
  assert(rf != NULL);
  char magic[5] = {0};
  assert(fread(magic, 1, 4, rf) == 4);
  fclose(rf);
  assert(strcmp(magic, "VER2") == 0);

  unlink(filepath);
  rmdir(subdir);
  rmdir(dir);
}

int main(void) {
  test_vsprintf_chk_cutscene_names();
  test_vsprintf_and_vsnprintf_oversized_bounds();
  test_vasprintf_and_fp_args();
  test_fopen_fake_backslash_case_insensitive();
  printf("libc_shim_test: ALL PASSED\n");
  return 0;
}
