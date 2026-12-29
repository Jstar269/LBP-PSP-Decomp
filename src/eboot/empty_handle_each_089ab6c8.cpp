/* LBPMATCH module=EBOOT.BIN start=0x089ab6c8 end=0x089ab74c symbol=FUN_089ab6c8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

struct Entry_089ab6c8 { int unk_00[3]; };
struct Entries_089ab6c8 {
    Entry_089ab6c8 *start, *finish, *limit;
    unsigned size() const { return finish - start; }
};
struct Owner_089ab6c8 { char unk_00[112]; Entries_089ab6c8 entries; };
extern "C" void FUN_089ab578(Owner_089ab6c8 *, const ResourceSlot &, unsigned);

/* Calls FUN_089ab578 with an empty handle for every entry. */
extern "C" void FUN_089ab6c8(Owner_089ab6c8 *self)
{
    for (unsigned i = 0; i < self->entries.size(); ++i)
        FUN_089ab578(self, ResourceSlot(), i);
}
