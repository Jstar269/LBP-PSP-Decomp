/* LBPMATCH module=EBOOT.BIN start=0x089d4fa0 end=0x089d502c symbol=FUN_089d4fa0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/grid_list_types.h"

extern "C" void FUN_089de16c(TbGrid *);
extern "C" void FUN_089d3f84(TbGrid *, bool);

struct GridOps_089d4fa0 { void *unk_00[15]; void (*unk_3c)(TbGrid *); };

extern "C" void FUN_089d4fa0(TbGrid *self)
{
    self->target->vt->show(self->target);
    ListLink *end = &self->ranges;
    self->selected = &self->head;
    self->previous_range = end;
    self->previous_entry = 0;
    self->unk_30 = 0;
    FUN_089de16c(self);
    FUN_089d3f84(self, true);
    if (self->first_range == end)
        static_cast<const GridOps_089d4fa0 *>(self->vt)->unk_3c(self);
}
