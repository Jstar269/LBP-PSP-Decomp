/* LBPMATCH module=EBOOT.BIN start=0x089d1c98 end=0x089d1d64 symbol=FUN_089d1c98 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Watcher_089d1c98 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10(unsigned);
};

struct Placement_089d1c98 {
    float unk_00[4][4];
    int unk_40;
};

struct Box_089d1c98 {
    int unk_00;
    short width;
    short height;
};

extern "C" void FUN_089e1a14(Placement_089d1c98 *, int, Box_089d1c98 *, float, float);

struct Item_089d1c98 {
    const void *vt;
    unsigned flags;
    Watcher_089d1c98 *watcher;
    Box_089d1c98 box;
    Placement_089d1c98 *placement;

    void notify(unsigned changed)
    {
        if (watcher)
            watcher->v10(changed);
    }

    void resize(int width, int height)
    {
        if (box.width != width || box.height != height) {
            box.width = width;
            box.height = height;
            notify(flags | 32);
            if (placement)
                FUN_089e1a14(placement, placement->unk_40, &box, value(VFPU(raw)(placement->unk_00[0][0])),
                             value(VFPU(raw)(placement->unk_00[1][1])));
        }
    }
};

extern "C" {
extern const char DAT_08bc15b0[];
void FUN_089d33a4(Item_089d1c98 *);

void FUN_089d1c98(Item_089d1c98 *o, short width, short height)
{
    FUN_089d33a4(o);
    o->vt = DAT_08bc15b0;
    o->resize(width, height);
}
}
// near miss: 17 words differ. Only register names: retail has o, height, width in s2, s1, s0, here s0, s2, s1.
// Ruled out: int and short parameters in resize(), both comparison orders, both store orders, the box through a pointer.
// near miss from lane ad1229-v09 (unreviewed)
