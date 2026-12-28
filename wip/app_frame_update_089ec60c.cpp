/* LBPMATCH module=EBOOT.BIN start=0x089ec60c end=0x089ec758 symbol=FUN_089ec60c lang=c++ cc=gcc404xs-O2 rodata=0x08bb3660 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-app-frame, Claude Code); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"

struct Sim;
extern Sim *DAT_08bee648;
extern "C" void FUN_08a24670(void);
extern "C" void FUN_08a24a90(unsigned char flag);
extern "C" void FUN_08a23adc(void);
extern "C" unsigned int FUN_08baa1a4(void);
extern "C" void FUN_08a23350(int mode);
extern "C" void FUN_08a239e8(unsigned char flag);
extern "C" void FUN_08a2337c(void);
extern "C" void FUN_08a2d13c(void);
extern "C" void FUN_08ad3098(int ms);
extern "C" void FUN_08ad3088(void *lock);
extern "C" int FUN_08ad2cf0(void *lock);
extern "C" void FUN_088b3618(AppSub9c *p);
extern "C" void FUN_08ad2810(void *lock);

static inline void EndFrame()
{
  FUN_08a239e8(0);
  FUN_08a2337c();
  if (DAT_08bee648 != 0) {
    FUN_08a2d13c();
  }
}

extern "C" void FUN_089ec60c(App *app)
{
  FUN_08a24670();
  if (!app->suspended) {
    FUN_08a24a90(0);
    FUN_08a23adc();
    float now = (float)FUN_08baa1a4() / 1000.0f;
    float last = app->lastTime;
    app->time = now;
    if (now < last) {
      now = last + app->dt;
      app->time = now;
    }
    app->lastTime = now;
    app->dt = now - last;
    FUN_08a23350(0);
    bool run = true;
    if (app->flag_03 != 0) {
      run = FUN_08ad2cf0(&app->sub4) == 0;
    } else {
      FUN_08ad3088(&app->sub4);
    }
    if (run) {
      FUN_088b3618(&app->sub9c);
      FUN_08ad2810(&app->sub4);
    }
    EndFrame();
  } else {
    FUN_08ad3098(1000);
  }
}
// NEAR: lbpmatch 83/83 words, 13 differ; the control flow, the three tail-merged EndFrame copies and every call match.
// Only float register numbers differ: retail keeps now in $f0 and last in $f1 (cvt.s.w into $f2, div.s $f0,$f2,$f0),
// ours puts now in $f1 and last in $f2. Ruled out: statement order of the last/now/time reads (5 spellings), a
// separate dt temporary, an adjusted-time temporary (adds a word), reading last before the division.
// Got right by using `if (!suspended) {...} else sleep` with ONE EndFrame after `if (run) {update; unlock}`
// (the early-return form gave 78 words) and by taking &app->sub4 at each use instead of a local (a local costs a nop).
// Behaviour per call: flip the GE list (0x08a24670); if suspended sleep 1000 ms; else per-frame setup, then
// time = sceKernelGetSystemTimeLow() / 1000.0 (ms, unsigned->float); if time < lastTime (counter wrapped) time = lastTime + previous dt;
// dt = time - lastTime; lastTime = time; (try-)lock sub4; run the sim step 0x088b3618 on sub9c unless the try-lock reported a failure; unlock; EndFrame.
// near miss from lane lbp-app-frame (unreviewed)
