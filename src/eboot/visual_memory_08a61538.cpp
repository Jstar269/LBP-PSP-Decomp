/* LBPMATCH module=EBOOT.BIN start=0x08a61538 end=0x08a61610 symbol=FUN_08a61538 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_object_08a54f2c.h"

extern "C" {
    int FUN_08a1d514(void *resource, bool all);
    void FUN_08aaa090(SlotResource *resource, bool all);
}

/* The bytes the object takes; the resources of its parts are visited, not added. */
extern "C" int FUN_08a61538(VisualObject *self, bool all)
{
    int size = FUN_08a1d514(self->layout->resource(), all) + 616;
    for (PartList::iterator part = self->parts.begin(); part != self->parts.end(); ++part) {
        ResourceSlot resource((*part)->resource);
        FUN_08aaa090(resource.ptr, all);
    }
    return size;
}
