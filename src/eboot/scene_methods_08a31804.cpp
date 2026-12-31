/* LBPMATCH module=EBOOT.BIN start=0x08a31804 end=0x08a31960 symbol=FUN_08a31804 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v17, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/target_ids.h"
extern "C" void FUN_08a6b5c4(void *);
extern "C" void FUN_08a718dc(void *);

struct Query_08a31804 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int v3();
};

struct ScenePart_08a31804 : PA_08a35074 {
    char pad_98[152];
    char unk_130[48];
    V4 position;
    char pad_170[24];
    Query_08a31804 *query;
    char pad_18c[164];
    bool moved;
    char pad_231[35];
    void *target;
    char pad_258[28];
    int state;
    char pad_278[80];
    bool unk_2c8;
};

extern "C" {
bool FUN_08a04ffc(SceneBody *);
void FUN_08a6aecc();
int FUN_0891c040(void *, unsigned char);

/* A contiguous run of short scene methods in the function inventory. */
void FUN_08a31804(PA_08a35074 *self, int frames) { self->v41(frames * (1.0f / 30.0f)); }
bool acceptsMode_08a31824(const PA_08a35074 *, const int &mode)
{
    bool blocked = mode == 1 || mode == 3;
    return !blocked;
}
bool checkBody_08a31844(PA_08a35074 *self) { return !FUN_08a04ffc(self->v23()); }
int defaultResult_08a31878() { return 0; }
void emptyAction_08a31880() {}
void *getBlock_08a31888(ScenePart_08a31804 *self) { return self->unk_130; }
bool enabled_08a31890() { return true; }
void setPosition_08a31898(ScenePart_08a31804 *self, V4 pos) { self->position = pos; self->moved = true; }
int queryPart_08a318a8(ScenePart_08a31804 *self) { return self->query ? self->query->v3() : 0; }
bool available_08a318d0() { return true; }
void setState_08a318d8(ScenePart_08a31804 *self) { self->state = 2; }
void resetState_08a318e4(ScenePart_08a31804 *self)
{
    if (DAT_08be8480 && DAT_08be8480->unk_04)
        self->state = 0;
}
bool disabled_08a31908() { return false; }
void markPart_08a31910(ScenePart_08a31804 *self) { self->unk_2c8 = true; }
void initPart_08a3191c(void *self) { FUN_08a6b5c4(self); FUN_08a718dc(self); }
void emptyUpdate_08a31944() {}
void updatePart_08a3194c() { FUN_08a6aecc(); }
int queryTarget_08a31954(ScenePart_08a31804 *self, unsigned char id) { return FUN_0891c040(self->target, id); }
}
