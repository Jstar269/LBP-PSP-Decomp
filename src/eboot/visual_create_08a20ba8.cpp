/* LBPMATCH module=EBOOT.BIN start=0x08a20ba8 end=0x08a20ca0 symbol=FUN_08a20ba8 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/resource_slot.h"

struct Statistics_08a20ba8 {
    char unk_00[1144];
    char counters[16];
};

inline void *operator new(unsigned, void *place) { return place; }

inline void setIdentity(M4 &m) { m = VFPU(vmidt_q)(); }

struct Matrix_08a20ba8 {
    M4 m;
    Matrix_08a20ba8() { setIdentity(m); }
};

struct Visual_08a20ba8 {
    ResourceSlot resource;
    char unk_04[12];
    Matrix_08a20ba8 unk_10, unk_50, unk_90;
    float unk_d0, unk_d4, unk_d8;
    int unk_dc;
    bool unk_e0;

    Visual_08a20ba8(SlotResource *source);
};

extern "C" {
extern int DAT_08bf5e40;
extern Statistics_08a20ba8 *DAT_08be8510;
void FUN_0882321c(void *counters, int index, int delta);
void FUN_08a20ac8(Visual_08a20ba8 *, int);
}

inline Visual_08a20ba8::Visual_08a20ba8(SlotResource *source) : resource(source)
{
    ++DAT_08bf5e40;
    unk_d0 = 0.5f;
    unk_d4 = 0.5f;
    unk_d8 = 0;
    unk_dc = 0;
    unk_e0 = false;

    if (DAT_08be8510)
        FUN_0882321c(DAT_08be8510->counters, 2, 1);
    FUN_08a20ac8(this, resource.ptr->unk_04);
}

extern "C" void FUN_08a20ba8(void *self, const ResourceSlot &source)
{
    new (self) Visual_08a20ba8(source.ptr);
}
