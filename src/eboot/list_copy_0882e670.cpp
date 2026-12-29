/* LBPMATCH module=EBOOT.BIN start=0x0882e670 end=0x0882e704 symbol=FUN_0882e670 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/rd4d_intpair.h"
#include "lbp/std_tree.h"

extern "C" void FUN_08b88fac(ListLink *node, ListLink *position);

struct Node_0882e670 : ListLink {
    Rd4dIntPair value;
};

extern "C" void FUN_0882e670(ListLink *list, const ListLink *other)
{
    list->next = list;
    list->prev = list;
    for (const ListLink *from = other->next; from != other; from = from->next) {
        const Rd4dIntPair &value = static_cast<const Node_0882e670 *>(from)->value;
        Node_0882e670 *node = static_cast<Node_0882e670 *>(GameNodes::allocate(sizeof(Node_0882e670)));
        new (&node->value) Rd4dIntPair(value);
        FUN_08b88fac(node, list);
    }
}
