/* LBPMATCH module=EBOOT.BIN start=0x08850eec end=0x08850f70 symbol=FUN_08850eec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, GPT-6.3 Astra), after src/eboot/list_insert_0886ba38.cpp; exact match verified; names and types await human review. */
#include "lbp/request_tree_owners.h"
#include "lbp/request_nodes.h"
#include "lbp/indexed_message.h"
extern "C" void FUN_08850e38(RequestIndex *, const RequestIndex *);
struct Pair_08850eec {
    IndexedMessage key;
    RequestIndex index;
    Pair_08850eec(const Pair_08850eec &other) {
        FUN_0884d5f4(&key, &other.key);
        FUN_08850e38(&index, &other.index);
    }
};
struct Node_08850eec : RbNode { Pair_08850eec value; };
extern "C" Node_08850eec *FUN_08850eec(void *, const Pair_08850eec *value)
{
    Node_08850eec *node = allocateRequestNode<Node_08850eec>();
    new (&node->value) Pair_08850eec(*value);
    return node;
}
