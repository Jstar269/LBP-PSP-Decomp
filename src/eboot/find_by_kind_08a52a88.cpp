/* LBPMATCH module=EBOOT.BIN start=0x08a52a88 end=0x08a52b38 symbol=FUN_08a52a88 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/world_lookup_08a52a88.h"

extern "C" PA_08a35074 *FUN_08a52a88(const Global_08a50fbc *self, int type, const unsigned *id)
{
    return self->pending.by_id.empty() ? findObject(self->live.by_type[type], unsigned(*id))
                                      : findObject(self->pending.by_type[type], unsigned(*id));
}
