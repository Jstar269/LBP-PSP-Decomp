/* LBPMATCH module=EBOOT.BIN start=0x089e16ac end=0x089e174c symbol=FUN_089e16ac lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/frame_bin_089e16ac.h"

extern "C" void FUN_089e16ac(FrameBin *bin, BinnedObject **object, unsigned lastUsed)
{
    if (*object) {
        if (bin->recent(lastUsed))
            bin->objects.push_back(*object);
        else
            delete *object;
        *object = 0;
    }
}
