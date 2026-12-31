/* LBPMATCH module=EBOOT.BIN start=0x089ecc80 end=0x089ece1c symbol=FUN_089ecc80 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/app_frame.h"

struct Sim;
struct Destroyed_089ecc80 {
    virtual void destroy();
};
struct Unk_08bee224;
struct Unk_08be84a4;
struct World_089ecc80;
extern Sim *DAT_08bee648;
extern Unk_08bee224 *DAT_08bee224;
extern Destroyed_089ecc80 *DAT_08be8480;
extern Unk_08be84a4 *DAT_08be84a4;
extern "C" {
    void FUN_08a2d740(void);
    void FUN_08959698(void);
    void FUN_0889b068(Unk_08bee224 *);
    void FUN_08adb8a4(void *);
    void FUN_08a22038(void);
    void FUN_08883d54(void);
    void FUN_0883c270(UndoHistory *);
    void FUN_08914e44(int);
    void FUN_0892ae54(void);
    void FUN_08936e20(void);
    void FUN_08923f04(void);
    void FUN_0894879c(void);
    void FUN_08922210(void);
    void FUN_088b3f74(AppSub9c *);
    void FUN_089ecb2c(App *);
    void FUN_08adc5d0(void);
    void FUN_08924540(void);
    void FUN_0892f6c0(void);
    void FUN_089235e0(void);
    void FUN_089465b4(void);
    void FUN_08921da4(void);
    void FUN_08a54968(void);
    void FUN_08a2339c(void);
    void FUN_0896ed38(void);
    World_089ecc80 *FUN_08a10f1c(void);
    void FUN_08a10e44(World_089ecc80 *);
    void FUN_089f90c8(Unk_08be84a4 *);
    void FUN_088d2ed8(void);
    void FUN_089f88fc(void);
    void FUN_0894a4e4(AppSub4 *);
}

#include "lbp/path_target.h"

/* Takes the whole app down, one part after another. */
extern "C" void FUN_089ecc80(App *app)
{
    Sim *sim = DAT_08bee648;
    app->unk_195 = 1;
    if (sim)
        FUN_08a2d740();
    FUN_08959698();
    Unk_08bee224 *first = DAT_08bee224;
    if (first) {
        FUN_0889b068(first);
        FUN_08adb8a4(first);
    }
    DAT_08bee224 = 0;
    FUN_08a22038();
    FUN_08883d54();
    delete app->unk_1b4;
    app->unk_1b4 = 0;
    FUN_08914e44(app->unk_148);
    FUN_0892ae54();
    FUN_08936e20();
    FUN_08923f04();
    FUN_0894879c();
    FUN_08922210();
    FUN_088b3f74(&app->sub9c);
    Destroyed_089ecc80 *second = DAT_08be8480;
    if (second) {
        second->destroy();
        FUN_08adb8a4(second);
    }
    DAT_08be8480 = 0;
    FUN_089ecb2c(app);
    FUN_08adc5d0();
    FUN_08adb8a4(app->unk_178);
    app->unk_178 = 0;
    FUN_08924540();
    FUN_0892f6c0();
    FUN_089235e0();
    FUN_089465b4();
    FUN_08921da4();
    FUN_08a54968();
    FUN_08a2339c();
    FUN_0896ed38();
    FUN_08a10e44(FUN_08a10f1c());
    Unk_08be84a4 *third = DAT_08be84a4;
    if (third) {
        FUN_089f90c8(third);
        FUN_08adb8a4(third);
    }
    DAT_08be84a4 = 0;
    FUN_088d2ed8();
    FUN_089f88fc();
    FUN_0894a4e4(&app->sub4);
}
