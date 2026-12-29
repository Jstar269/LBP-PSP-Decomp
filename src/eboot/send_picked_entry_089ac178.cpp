/* LBPMATCH module=EBOOT.BIN start=0x089ac178 end=0x089ac34c symbol=FUN_089ac178 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#include "lbp/resource_slot.h"
#define SELECTION_ENTRY_INLINE_DTOR
#include "lbp/selection_entry_08962538.h"

struct Picker_089ac178 : MessageSender {
    char unk_0c[92];
    int unk_68;
};
extern "C" {
    void FUN_089ab578(Picker_089ac178 *picker, const ResourceSlot &icon, int index);
    MessageHandle FUN_0899f628(int id, const SelectionBody_08962578 &entries);
}

/* Shows the entry's icon and tells the listeners which entry was picked. */
extern "C" void FUN_089ac178(Picker_089ac178 *self, int index, const Elem_0896270c &entry)
{
    FUN_089ab578(self, ResourceSlot(static_cast<SlotResource *>(entry.second.p)), index);
    SelectionBody_08962578 picked(self->unk_68, index);
    picked.entries[index] = entry;
    self->send(FUN_0899f628(12000, picked));
}
