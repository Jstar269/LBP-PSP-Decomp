/* LBPMATCH module=EBOOT.BIN start=0x0896b6a0 end=0x0896b7b8 symbol=FUN_0896b6a0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entry_list_0896b52c.h"

struct Current_0896b6a0 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void receive(const EntryMessage *);
    int unk_04;
    int first_owner, second_owner;
};
struct Dispatcher_0896b6a0 {
    EntryStack stack;
    int unk_08;
    Current_0896b6a0 *current;
};
extern "C" void FUN_0896b52c(EntryStack *, EntryList &);

/* Sends a message to the entries of the stack, from the last to the first, and to the current object. */
extern "C" void FUN_0896b6a0(Dispatcher_0896b6a0 *self, const EntryMessage *message)
{
    EntryList list;
    FUN_0896b52c(&self->stack, list);
    Current_0896b6a0 *&current = self->current;
    if (current && !list.empty()) {
        int owner = list.front()->owner;
        if (owner && (owner == current->first_owner || owner == current->second_owner))
            list.pop_front();
    }
    for (EntryIterator it = list.end(); it != list.begin(); --it) {
        EntryIterator entry = it;
        (*--entry)->receive(message);
    }
    if (current)
        current->receive(message);
}
