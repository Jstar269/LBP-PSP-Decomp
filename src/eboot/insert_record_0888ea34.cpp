/* LBPMATCH module=EBOOT.BIN start=0x0888ea34 end=0x0888eb38 symbol=FUN_0888ea34 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_0888e97c_0888e97c.cpp; exact match verified; names and types await human review. */
#include "lbp/request_nodes.h"
extern "C" void FUN_08872cf4(void *, const void *);
struct Nested_0888ea34 {
    unsigned words[2];
    Nested_0888ea34(const Nested_0888ea34 &src) { FUN_08872cf4(this, &src); }
};
struct Record_0888ea34 {
    unsigned key;
    RequestHandle ref;
    Nested_0888ea34 nested;
    unsigned first, second;
    unsigned data[5];
};
struct Node_0888ea34 : ListLink { Record_0888ea34 item; };

extern "C" void FUN_0888ea34(ListLink *position, const Record_0888ea34 &value)
{
    Node_0888ea34 *node = allocateRequestNode<Node_0888ea34>();
    new (&node->item) Record_0888ea34(value);
    FUN_08b88fac(node, position);
}
