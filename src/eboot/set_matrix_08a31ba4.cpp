/* LBPMATCH module=EBOOT.BIN start=0x08a31ba4 end=0x08a31c04 symbol=FUN_08a31ba4 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a3b308.h"

extern "C" {
void FUN_08a31ba4(CachedMatrixObject *o, const M4 *m, bool notify)
{
    o->unk_50.all = *m;
    if (notify)
        o->matrix_changed();
    o->unk_230 = true;
}
}
