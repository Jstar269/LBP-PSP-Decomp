/* LBPMATCH module=EBOOT.BIN start=0x08a46500 end=0x08a4658c symbol=FUN_08a46500 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/matrix_object_0880c560.h"

struct Object {
    int unk_00;
    bool on_side;
    char pad_05[15];
    MatrixObject *target;
};

extern "C" {
void *FUN_08a50fbc();
extern MatrixObject *DAT_08bf7304;

void FUN_08a46500(Object *o, bool right)
{
    FUN_08a50fbc();
    V4 p = DAT_08bf7304->pos;
    MatrixRows m = o->target->matrix();
    V4 q = m.rows[3];
    bool side = value(VFPU(vsub_s)(p, q)) > 0.0f;
    o->on_side = right ? side : !side;
}
}
