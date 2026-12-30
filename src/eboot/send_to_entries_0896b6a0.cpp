/* LBPMATCH module=EBOOT.BIN start=0x0896b6a0 end=0x0896b7b8 symbol=FUN_0896b6a0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/page_transition_089787dc.h"

/* Sends a message to the entries of the stack, from the last to the first, and to the current object. */
extern "C" void FUN_0896b6a0(PageStack_089787dc *self, const EntryMessage *message)
{
    EntryList list;
    FUN_0896b52c(self, list);
    Transition_089787dc *&current = self->transition.ptr;
    if (current && !list.empty()) {
        Drawable_089df154 *owner = list.front()->view;
        if (owner && (owner == current->from || owner == current->to))
            list.pop_front();
    }
    for (EntryIterator it = list.end(); it != list.begin(); --it) {
        EntryIterator entry = it;
        (*--entry)->receive(message);
    }
    if (current)
        current->receive(message);
}
