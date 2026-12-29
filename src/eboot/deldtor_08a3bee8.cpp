/* LBPMATCH module=EBOOT.BIN start=0x08a3bee8 end=0x08a3bf68 symbol=_ZN12Obj_08a3be78D0Ev lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/world_slot_owner_08a3be78.h"

Obj_08a3be78::~Obj_08a3be78()
{
    if (registered) {
        Manager_08a3b778 *manager = FUN_08a3b778(2);
        if (manager)
            FUN_08a5c2f4(manager, this);
        registered = false;
    }
}
