/* LBPMATCH module=EBOOT.BIN start=0x08904c6c end=0x08904cd4 symbol=FUN_08904c6c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/outfit_08904c6c.h"

extern "C" void FUN_08a1d6d0(OutfitPart_08904c6c *part, void *);

extern "C" void FUN_08904c6c(Outfit_08904c6c *outfit)
{
    void *shared = outfit->model->unk_08;
    for (int i = 0; i < 12; i++) {
        const OutfitPartRef_08904c6c &part = outfit->records[i].part;
        if (part.get())
            FUN_08a1d6d0(part.get(), shared);
    }
}
