/* LBPMATCH module=EBOOT.BIN start=0x08a3535c end=0x08a3543c symbol=FUN_08a3535c lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/target_ids.h"
#include "lbp/rows_089d90e8.h"

struct Entity_08a3535c {
    const void *vt;
    void *unk_04;
    V4 unk_10, unk_20;
    float unk_30;
    unsigned char unk_34, unk_35, unk_36, unk_37, unk_38;
    int unk_3c;
    int unk_40;
    int unk_44;
    Rows matrix;
    int id;
    unsigned char unk_94, unk_95, unk_96;
};

static inline Global_08a50fbc *world() { return FUN_08a50fbc(); }

extern "C" {
extern const char DAT_08bc40d8[];
extern float DAT_08bdc1d0;
void FUN_08a51ca4(Global_08a50fbc *, Entity_08a3535c *);

void FUN_08a3535c(Entity_08a3535c *o, void *a, int c)
{
    V4 w = VFPU(unit0_w)();
    o->unk_30 = DAT_08bdc1d0;
    o->unk_37 = 1;
    o->unk_35 = 1;
    o->unk_04 = a;
    o->vt = DAT_08bc40d8;
    o->unk_10 = w;
    o->unk_20 = w;
    o->unk_3c = -1;
    o->unk_34 = 0;
    o->unk_36 = 0;
    o->unk_38 = 0;
    EmptyText();
    o->unk_44 = c;
    o->id = -1;
    o->unk_40 = 0;
    o->matrix.set_identity();
    o->unk_94 = 0;
    o->unk_95 = 0;
    o->unk_96 = 0;
    world();
    o->unk_40 = 1;
    FUN_08a51ca4(world(), o);
}
}
// NOT exact, 38 words differ: retail stores the matrix through a base register (o + 80).
// Tried: Rows, whole matrix and row-by-row copies.
// near miss from lane ad1229-v11 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 38 words differed in the lane
