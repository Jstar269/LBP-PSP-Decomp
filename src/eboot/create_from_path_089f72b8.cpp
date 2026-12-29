/* LBPMATCH module=EBOOT.BIN start=0x089f72b8 end=0x089f72f4 symbol=FUN_089f72b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/resource_slot.h"

extern "C" ResourceSlot FUN_089404e8(const TextView &path);

extern "C" ResourceSlot FUN_089f72b8(void *, TextView path)
{
    return FUN_089404e8(path);
}
