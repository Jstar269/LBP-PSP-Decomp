/* LBPMATCH module=EBOOT.BIN start=0x089d8980 end=0x089d89cc symbol=FUN_089d8980 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

extern "C" void FUN_0896c298(void *);

extern "C" void FUN_089d8980(TbGrid *self)
{
    self->target->vt->reset(self->target);
    ListLink *end = &self->head;
    self->selected = end;
    self->cursor = end;
    self->last = end;
    self->first = end;
    FUN_0896c298(self->layout);
}
