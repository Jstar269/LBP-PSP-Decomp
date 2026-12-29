/* LBPMATCH module=EBOOT.BIN start=0x08a9b508 end=0x08a9b5d4 symbol=FUN_08a9b508 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/rd3b_list.h"

/* The listeners of one name and context. */
struct ListenerGroup_08a9b508 { unsigned name; void *context; ListLink *listeners; };
struct GroupNode_08a9b508 : ListLink { ListenerGroup_08a9b508 *group; };
extern "C" {
    void FUN_08a9b4b0(ListenerGroup_08a9b508 *group, void *listener);
    void *FUN_08a9e830(unsigned size, const char *function, int line);
    void FUN_08a9b220(ListenerGroup_08a9b508 *made, unsigned name, void *context, void *listener);
    GroupNode_08a9b508 *FUN_08a9b1a4(ListLink *list, ListenerGroup_08a9b508 *const &group);      /* _M_create_node */
    void FUN_08b88fac(ListLink *link, ListLink *position);                                      /* hook */
}

inline bool matches(ListLink *l, unsigned n, void *c) { ListenerGroup_08a9b508 *g = static_cast<GroupNode_08a9b508 *>(l)->group; return g->name == n && g->context == c; }
inline ListenerGroup_08a9b508 *makeGroup(unsigned name, void *context, void *listener)
{
    ListenerGroup_08a9b508 *made = static_cast<ListenerGroup_08a9b508 *>(FUN_08a9e830(sizeof(ListenerGroup_08a9b508),
        "void Lfc::LogicChain::AddListenerPrivate(Lfc::Listener*, Lfc::HString, void*)", 79));
    FUN_08a9b220(made, name, context, listener);
    return made;
}
inline void pushBack(ListLink *list, ListenerGroup_08a9b508 *const &group) { FUN_08b88fac(FUN_08a9b1a4(list, group), list); }

/* Lfc::LogicChain::AddListenerPrivate(Lfc::Listener *, Lfc::HString, void *) */
extern "C" void FUN_08a9b508(ListLink *self, void *listener, unsigned name, void *context)
{
    ListLink *link = self->next;
    while (link != self && !matches(link, name, context))
        link = link->next;
    if (link != self) {
        FUN_08a9b4b0(static_cast<GroupNode_08a9b508 *>(link)->group, listener);
        return;
    }
    pushBack(self, makeGroup(name, context, listener));
}
// near miss: 50 of 51 words, 8 off once aligned: retail reads the group again (lw a0,8(s1)) for the call and so compares the end with a0; ours keeps the first load, needs a0 for it and copies self to v1.
// Ruled out: iterators, find functions that return a link, a value slot or a bool, break, goto, gcc404xs-O2, gcc402x.
// near miss from lane ad1227-m20 (unreviewed)
