/* LBPMATCH module=EBOOT.BIN start=0x08a4daec end=0x08a4db58 symbol=FUN_08a4daec lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a3b308.h"

extern "C" {
V4 FUN_0890abcc(const V4 *p);

Matrix FUN_08a4daec(const SceneObject *o)
{
    Matrix result = o->matrix();
    V4 p = point2(o->matrix().col[3]);
    result.col[3] = FUN_0890abcc(&p);
    return result;
}
}
