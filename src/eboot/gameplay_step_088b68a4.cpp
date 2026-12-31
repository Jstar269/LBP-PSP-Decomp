/* LBPMATCH module=EBOOT.BIN start=0x088b68a4 end=0x088b6b3c symbol=FUN_088b68a4 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/gameplay_state_088b64e4.h"
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
#include "lbp/service_status_flags.h"

struct App_088b68a4 {
    char unk_00[396];
    float time;
    int frames;
    bool fixed_step;
};
struct World_088b68a4 {
    char unk_00[1148];
    float fade;
};
struct Paused_088b68a4 {
    char unk_00[25];
    bool once;
};
struct Things_088b68a4;
struct Physics_088b68a4;
struct Items_088b68a4;
struct Emitters_088b68a4;
struct Entries_088b68a4;

extern Paused_088b68a4 *DAT_08be8480;
extern void *DAT_08befcac;

extern "C" {
    App_088b68a4 *FUN_089ecaa8();
    bool FUN_089ea994(App_088b68a4 *);
    void FUN_08a54bbc(void *, float);
    void FUN_08a53cd4(void *);
    Physics_088b68a4 *FUN_08a10f1c();
    void FUN_08a1662c(Physics_088b68a4 *, float);
    Items_088b68a4 *FUN_0897c1a4();
    void FUN_0897bdc0(Items_088b68a4 *, float);
    Emitters_088b68a4 *FUN_089f683c();
    void FUN_089f6988(Emitters_088b68a4 *, float);
    void FUN_08821564(World_088b68a4 *, App_088b68a4 *, float);
    bool FUN_0884224c(void *, int);
    void FUN_0895cce4(void *, int);
    Entries_088b68a4 *FUN_08a233a4();
    void FUN_08a27524(Entries_088b68a4 *, float);
    void FUN_08a2b66c(void *, float);
}

/* One update of the level that is played; ms is the time since the last one. */
extern "C" void FUN_088b68a4(GameplayState *self, float ms)
{
    if (FUN_089ea994(FUN_089ecaa8()))
        return;
    float dt;
    if (FUN_089ecaa8()->fixed_step) {
        dt = 0.0333333351f;
    } else {
        dt = ms / 1000.0f;
        if (dt > 0.0666666701f)
            dt = 0.0666666701f;
    }
    if (self->delay > 0.0f)
        self->delay -= dt;
    FUN_089ecaa8()->time += dt;
    ++FUN_089ecaa8()->frames;
    if (self->busy)
        return;
    bool once = false;
    FUN_08a54bbc(FUN_08a50fbc(), dt);
    bool paused = DAT_08be8480 != 0;
    if (paused)
        once = DAT_08be8480->once;
    FUN_08a1662c(FUN_08a10f1c(), dt);
    if (paused && once)
        DAT_08be8480->once = false;
    FUN_0897bdc0(FUN_0897c1a4(), dt);
    FUN_089f6988(FUN_089f683c(), dt);
    FUN_08a53cd4(FUN_08a50fbc());
    World_088b68a4 *world = self->world;
    if (world) {
        FUN_08821564(world, FUN_089ecaa8(), dt);
        if (!FUN_0884224c(DAT_08bedb54, 20) && self->world->fade >= 0.25f)
            FUN_0895cce4(DAT_08befcac, 20);
    }
    if (self->next_screen >= 0 && DAT_08bedb1c->isEnabled() && !FUN_0896eebc(DAT_08bf03b8, 2, 4)
        && !FUN_0896eebc(DAT_08bf03b8, 2, 5)) {
        FUN_08970494(DAT_08bf03b8, 2, self->next_screen);
        FUN_08a50fbc();
        FUN_08a7e614(DAT_08bf7304, 0, 1);
        self->next_screen = -1;
    }
    FUN_08a27524(FUN_08a233a4(), dt);
    FUN_08a2b66c(self->unk_c0, dt);
}
