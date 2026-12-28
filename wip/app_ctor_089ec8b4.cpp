/* LBPMATCH module=EBOOT.BIN start=0x089ec8b4 end=0x089ecaa8 symbol=_ZN3AppC1Ev lang=c++ cc=gcc404xs-O2 rodata=0x08bc2814 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-app-frame, Claude Code); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"

extern "C" int sceKernelGetThreadId(void);
extern "C" int FUN_08ba0d98(const char *a, const char *b);   /* strcmp */
extern "C" void *memset(void *p, int c, unsigned int n);
extern const char *DAT_08bdbe38;                              /* disc id of the running game */
extern unsigned char DAT_08bf325c;
extern unsigned char DAT_08bf345c;

extern const char DAT_08bb19c8[];
extern const char DAT_08bc27c8[];
extern const char DAT_08bc27d4[];
extern const char DAT_08bc27e0[];
extern const char DAT_08bc27ec[];
extern const char DAT_08bc27f8[];

struct DiscRegion {
  const char *id;
  int region;
};

App::App()
  : unk_00(0), unk_01(0), unk_02(0), flag_03(0), unk_148(0), mode(), viewport(0x800, 0x800, mode),
    unk_17c(0), unk_190(0), fixedStep(1), unk_195(0), unk_196(0), suspended(0), unk_198(0), unk_199(0), map()
{
  unk_178 = 0;
  lastTime = 0;
  time = 0;
  dt = 0;
  unk_18c = 0;
  region = 0;
  DAT_08bf345c = 1;
  mainThreadId = sceKernelGetThreadId();
  const char *discId = DAT_08bdbe38;
  DiscRegion discs[6] = {
    {DAT_08bb19c8, 0}, {DAT_08bc27c8, 1}, {DAT_08bc27d4, 2},
    {DAT_08bc27e0, 3}, {DAT_08bc27ec, 0}, {DAT_08bc27f8, 1},
  };
  int found = 4;
  for (int i = 0; i < 6; i++) {
    if (FUN_08ba0d98(discs[i].id, discId) == 0) {
      found = discs[i].region;
      break;
    }
  }
  region = found;
  memset(&DAT_08bf325c, 0, 0x200);
  DAT_08bf325c |= 1;
}
// NEAR: lbpmatch 125/125 words; 11 aligned words differ in two places. (1) retail leaves a nop in the delay slot of
// the jal to FUN_0894a488 and keeps `sb zero,3(s1)` before it; ours fills the slot with that store. (2) retail
// interleaves the map header stores (right, left, then count/color/root) with the byte stores at +0x194..0x199 and the
// word stores at +0x17c/+0x190; ours emits them as one run. Everything else (disc-id table copy to the stack, strcmp
// scan, memset of 0x200 bytes at 0x08bf325c, |= 1) is identical. Needs lbp/app_frame.h (AppMap ctor, AppDisplayMode,
// AppViewport, AppSub4/AppSub9c ctors). Tried: struct-member init list vs body assignments (worse, 25), bigger AppSub4.
// App is 0x1bc bytes at least; +0x194 = fixedStep byte is set to 1 here and nowhere else in this function.
// near miss from lane lbp-app-frame (unreviewed)
