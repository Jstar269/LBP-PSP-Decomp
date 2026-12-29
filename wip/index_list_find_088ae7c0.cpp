/* LBPMATCH module=EBOOT.BIN start=0x088ae7c0 end=0x088ae7f0 symbol=FUN_088ae7c0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/index_list_088ae7c0.h"

extern "C" ListLink *FUN_088ae7c0(ListLink *list, unsigned short index)
{
    ListLink *found = list;
    for (ListLink *node = list->next; node != list; node = node->next) {
        if (static_cast<IndexNode_088ae7c0<1> *>(node)->index.at[0] == index) {
            found = node;
            break;
        }
    }
    return found;
}
// differs: retail keeps the result in a2 (mv a2,a0 before the loop, mv a2,v1 when found, one jr ra; mv v0,a2); ours returns from both places.
// ruled out: early return, break, goto, a result variable, one-pointer iterator structs with and without constructors, taken and returned by value.
// near miss from lane ad1227-s03 (unreviewed)
