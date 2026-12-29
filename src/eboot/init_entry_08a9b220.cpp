/* LBPMATCH module=EBOOT.BIN start=0x08a9b220 end=0x08a9b288 symbol=FUN_08a9b220 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/entry_list_08a9b168.h"
#include "lbp/std_vector.h"
extern "C" void FUN_08a9b018(ListLink *, const StdAllocator &);

extern "C" void FUN_08a9b220(Entry_08a9b168 *entry, unsigned id, unsigned value, int key)
{
    entry->id = id;
    entry->unk_04 = value;
    ListLink *head = new ListLink;
    FUN_08a9b018(head, StdAllocator());
    entry->head = head;
    FUN_08b88fac(FUN_08a9b168(head, key), head);
}
