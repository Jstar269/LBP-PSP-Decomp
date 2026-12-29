/* LBPMATCH module=EBOOT.BIN start=0x08a9b4b0 end=0x08a9b508 symbol=FUN_08a9b4b0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/entry_list_08a9b168.h"

extern "C" void FUN_08a9b4b0(Entry_08a9b168 *entry, int key)
{
    ListLink *head = entry->head;
    KeyNode *it = reinterpret_cast<KeyNode *>(head->next);
    for (;;) {
        if (it == reinterpret_cast<KeyNode *>(head))
            break;
        if (it->key == key)
            return;
        it = it->next;
    }
    FUN_08b88fac(FUN_08a9b168(head, key), reinterpret_cast<ListLink *>(it));
}
