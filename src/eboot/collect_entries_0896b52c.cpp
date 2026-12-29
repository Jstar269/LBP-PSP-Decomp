/* LBPMATCH module=EBOOT.BIN start=0x0896b52c end=0x0896b6a0 symbol=FUN_0896b52c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entry_list_0896b52c.h"

/* Collects the entries of a stack from the top, leaves out those under one with a lower number, and one of each
   two with the same. */
extern "C" void FUN_0896b52c(EntryStack *self, EntryList &list)
{
    short count = self->size();
    if (count == 0)
        return;
    for (int i = 0; i < count; ++i) {
        StackEntry *entry = self->levels[i]->entry;
        list.push_front(entry);
    }
    int lowest = 0x7fffffff;
    EntryIterator it = list.begin();
    while (it != list.end()) {
        if (lowest < (*it)->priority) {
            it = list.erase(it);
        } else {
            EntryIterator next = it;
            ++next;
            lowest = (*it)->priority;
            it = next;
        }
    }
    EntryIterator first = list.begin();
    EntryIterator second = first;
    ++second;
    while (first != list.end() && second != list.end()) {
        if ((*first)->priority == (*second)->priority) {
            second = list.erase(second);
        } else {
            first = second;
            ++second;
        }
    }
}
