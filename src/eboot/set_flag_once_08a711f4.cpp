/* LBPMATCH module=EBOOT.BIN start=0x08a711f4 end=0x08a7125c symbol=FUN_08a711f4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

extern void *DAT_08be84a4;
extern "C" int FUN_089f93c0(void *, SceneBody *);

extern "C" bool FUN_08a711f4(Thing *self)
{
    if (!self->unk_35) {
        self->unk_35 = true;
        self->body->flags |= 4;
        if (!FUN_089f93c0(DAT_08be84a4, self->part))
            return false;
    }
    return true;
}
