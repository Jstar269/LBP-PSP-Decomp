/* LBPMATCH module=EBOOT.BIN start=0x08a58a6c end=0x08a58acc symbol=FUN_08a58a6c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"
extern "C" void FUN_08a53e20(Global_08a50fbc *, SceneObject *);

extern "C" void FUN_08a58a6c(SceneObject *self, float value)
{
    self->unk_30 = value;
    if (value != 0.0f)
        return;
    FUN_08a53e20(FUN_08a50fbc(), self);
    self->v51();
}
