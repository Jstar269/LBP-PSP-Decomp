/* LBPMATCH module=EBOOT.BIN start=0x089eb068 end=0x089eb1c4 symbol=FUN_089eb068 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: the flag at +3 is written through a volatile reference, as the App flags in app_step_089eb478.cpp; names and types await human review. */
#include "lbp/app_frame.h"
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/rd4d_obj_a96c.h"

struct Input_089eb068 { char unk_00[88]; float x, y; };
extern Dat08bf03b8 *DAT_08bf03b8;
extern "C" {
    void FUN_0892f64c();
    void FUN_089426c0();
    void FUN_089228cc();
    void FUN_08923d10();
    void FUN_08949590();
    void FUN_088b2e14(AppSub9c *);
    void FUN_088b352c(AppSub9c *, float);
    Rd4dObjA96c *FUN_0895a96c();
    void FUN_0895bfc4(Rd4dObjA96c *);
    void FUN_0895c824(Rd4dObjA96c *);
    void FUN_0895c08c(Rd4dObjA96c *);
    Input_089eb068 *FUN_089ea97c();
    int sceKernelPowerTick(int);
    void FUN_0896f694(float, Dat08bf03b8 *);
    void FUN_088400cc(UndoHistory *, float);
}

extern "C" void FUN_089eb068(App *app)
{
    if (!app->unk_02) {
        volatile unsigned char &polled = app->flag_03;
        polled = 1;
        FUN_088b2e14(&app->sub9c);
        polled = 0;
    }
    FUN_0892f64c();
    FUN_089426c0();
    FUN_089228cc();
    FUN_08923d10();
    FUN_08949590();
    if (!app->unk_02)
        FUN_088b352c(&app->sub9c, app->dt);
    if (FUN_0895a96c()->unk_54) {
        FUN_0895bfc4(FUN_0895a96c());
        FUN_0895c824(FUN_0895a96c());
        FUN_0895c08c(FUN_0895a96c());
    }
    const Input_089eb068 *input = FUN_089ea97c();
    if (input->x != 0.0f || input->y != 0.0f)
        sceKernelPowerTick(0);
    FUN_0896f694(app->dt * 0.001f, DAT_08bf03b8);
    FUN_088400cc(app->unk_1b4, app->dt);
}
