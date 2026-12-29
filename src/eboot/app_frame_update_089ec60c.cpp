/* LBPMATCH module=EBOOT.BIN start=0x089ec60c end=0x089ec758 symbol=FUN_089ec60c lang=c++ cc=gcc404xs-O3 rodata=0x08bb3660 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"

struct Sim;
extern Sim *DAT_08bee648;
extern "C" {
    void FUN_08a24670();
    void FUN_08a24a90(unsigned char);
    void FUN_08a23adc();
    unsigned FUN_08baa1a4();   /* sceKernelGetSystemTimeLow */
    void FUN_08a23350(int);
    void FUN_08a239e8(unsigned char);
    void FUN_08a2337c();
    void FUN_08a2d13c();
    void FUN_08ad3098(int);
    int FUN_08ad2cf0(void *);
    void FUN_088b3618(AppSub9c *);
}

inline void endFrame()
{
    FUN_08a239e8(0);
    FUN_08a2337c();
    if (DAT_08bee648)
        FUN_08a2d13c();
}
inline float milliseconds() { return FUN_08baa1a4() / 1000.0f; }

/* One frame: the time since the last one, then the step of the simulation unless another thread holds it. */
extern "C" void FUN_089ec60c(App *app)
{
    FUN_08a24670();
    if (!app->suspended) {
        FUN_08a24a90(0);
        FUN_08a23adc();
        app->time = milliseconds();
        if (app->time < app->lastTime)
            app->time = app->lastTime + app->dt;
        app->dt = app->time - app->lastTime;
        app->lastTime = app->time;
        FUN_08a23350(0);
        bool run = true;
        if (app->flag_03)
            run = FUN_08ad2cf0(&app->sub4) == 0;
        else
            FUN_08ad3088(&app->sub4);
        if (run) {
            FUN_088b3618(&app->sub9c);
            FUN_08ad2810(&app->sub4);
        }
        endFrame();
    } else {
        FUN_08ad3098(1000);
    }
}
