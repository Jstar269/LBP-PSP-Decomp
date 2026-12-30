/* LBPMATCH module=EBOOT.BIN start=0x089558f8 end=0x08955974 symbol=FUN_089558f8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wb, Gemini 4 Neon), after src/eboot/FUN_08a63978.cpp; shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/group_part_08955890.h"

extern "C" void FUN_08955890(GroupPart_08955890 *, Group_08955890 *);

static inline GroupPart_08955890 *makePart(Group_08955890 *owner)
{
    GroupPart_08955890 *part = static_cast<GroupPart_08955890 *>(FUN_08a9e838(sizeof(GroupPart_08955890)));
    FUN_08955890(part, owner);
    return part;
}

extern "C" void FUN_089558f8(Group_08955890 *self)
{
    self->p0 = makePart(self);
    self->p1 = makePart(self);
    self->p2 = makePart(self);
}
