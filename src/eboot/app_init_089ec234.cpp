/* LBPMATCH module=EBOOT.BIN start=0x089ec234 end=0x089ec60c symbol=FUN_089ec234 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"
#include "lbp/screen_ref.h"
#include "lbp/file_requests_08874ed4.h"
#include "lbp/literal_view_089e9e20.h"

extern "C" void *FUN_0883c468(PathTarget *self);
struct PathTarget {
    char unk_00[272];
    PathTarget() { FUN_0883c468(this); }
};

extern "C" {
extern unsigned char DAT_08bf325c[512];
void *memset(void *to, int value, unsigned size);
unsigned sceKernelGetSystemTimeLow(void);
void FUN_089f1a64(int id); /* pushes a memory tag */
int FUN_089f19c0(int id);  /* pops it */
void FUN_0894a49c(AppSub4 *self);
void FUN_088b46b0(AppSub9c *self);
void FUN_089f8748(void);
void FUN_08a23bfc(void);
void FUN_08a204d0(void);
void FUN_088238ac(void);
void FUN_08a54b70(void);
void FUN_0889b3dc(void);
void FUN_08922e58(void);
void FUN_08948580(void);
void FUN_0892400c(void);
void FUN_0883fb18(PathTarget *self, unsigned char force);
void FUN_08934e10(void);
void FUN_08928a04(void);
int FUN_089f7e6c(void);
int FUN_08adc748(void);
void *FUN_08adb810(unsigned size, unsigned align, int a, int b);
void FUN_08adcce4(void *);
void FUN_088d27e8(void);
void FUN_088750f4(TaskRef *out); /* makes a task */
void FUN_08970908(void);
int FUN_08914a7c(void);
void FUN_08914770(int);
void FUN_08a2478c(void);
void FUN_08a25aa8(void);
void FUN_08a23810(AppDisplayMode *mode);
void FUN_08a23580(AppViewport *viewport);
void FUN_08a24670(void);
void FUN_08a24a90(int);
void FUN_08a23adc(void);
void FUN_08a2337c(void);
void FUN_089eafb8(App *app);
void FUN_088b2b10(const Ref_08804f3c &screen);
void FUN_089f1a14(void);
void FUN_088beff0(void);
void FUN_089eacf4(App *app);
}

/* The screen that 0x088b1c4c constructs. */
struct FirstScreen_089ec234 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void *content();
    char unk_04[40];
    FirstScreen_089ec234();
};

/* The content screen of lbp/content_screen_088c2380.h (constructor 0x088c2380), as a ContentScreen: that header and
   lbp/profile_save_task.h declare the locks differently and can't be used together. */
struct NewContentScreen_089ec234 : ContentScreen {
    char unk_12[130];
    NewContentScreen_089ec234(FirstScreen_089ec234 *source, int unk);
};

/* A new reference to a task; the game takes it without a test for null. */
struct TaskShare_089ec234 : TaskRef {
    TaskShare_089ec234(AsyncTask *task)
    {
        p = task;
        FUN_08ad3088(&DAT_08bef8f4);
        ++task->refs;
        FUN_08ad2810(&DAT_08bef8f4);
    }
};

/* Starts every part of the program: memory, modules, the archive, graphics and the first screen. */
extern "C" void FUN_089ec234(App *app)
{
    FUN_089f1a64(3);
    FUN_0894a49c(&app->sub4);
    memset(DAT_08bf325c, 0, 512);
    DAT_08bf325c[0] |= 1;
    FUN_088b46b0(&app->sub9c);
    FUN_089f8748();
    FUN_08a23bfc();
    FUN_08a204d0();
    FUN_088238ac();
    FUN_08a54b70();
    FUN_0889b3dc();
    FUN_08922e58();
    FUN_08948580();
    FUN_0892400c();
    PathTarget *target = new PathTarget;
    app->unk_1b4 = target;
    FUN_0883fb18(target, 0);
    FUN_089f1a64(9);
    FUN_08934e10();
    FUN_08928a04();
    FUN_089f19c0(9);
    FUN_089f7e6c();
    FUN_08adcce4(app->unk_178 = FUN_08adb810(FUN_08adc748(), 128, 0, 0));
    FUN_088d27e8();
    TaskRef task;
    FUN_088750f4(&task);
    FUN_08942958(task.p, LiteralView_089e9e20("lbp_archive.arc"));
    static_cast<ArchiveRequest *>(task.p)->unk_6c = 1;
    FUN_0892edf4(DAT_08bedb18, TaskShare_089ec234(task.p), 12, 12);
    FUN_089f1a64(13);
    FUN_08970908();
    FUN_089f19c0(13);
    FUN_089f1a64(5);
    FUN_08914770(app->unk_148 = FUN_08914a7c());
    FUN_089f19c0(5);
    FUN_08a2478c();
    FUN_08a25aa8();
    FUN_08a23810(&app->mode);
    FUN_08a23580(&app->viewport);
    FUN_08a24670();
    FUN_08a24a90(0);
    FUN_08a23adc();
    FUN_08a2337c();
    FUN_089eafb8(app);
    app->dt = sceKernelGetSystemTimeLow() / 1000.0f;
    app->unk_00 = 1;
    app->lastTime = 0;
    app->time = 0;
    app->unk_17c = 0;
    FirstScreen_089ec234 *inner = new FirstScreen_089ec234;
    ContentScreen *screen = new NewContentScreen_089ec234(inner, 1);
    screen->attach(inner->content());
    screen->s17(0);
    FUN_088b2b10(Ref_08804f3c(screen));
    FUN_089f1a14();
    FUN_089f19c0(3);
    FUN_088beff0();
    FUN_089eacf4(app);
}
