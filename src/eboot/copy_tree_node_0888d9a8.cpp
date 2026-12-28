/* LBPMATCH module=EBOOT.BIN start=0x0888d9a8 end=0x0888da24 symbol=FUN_0888d9a8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, GPT-6.3 Astra), after src/eboot/list_insert_0886ba38.cpp; exact match verified; names and types await human review. */
#include "lbp/request_nodes.h"
#include "lbp/rbnode.h"
struct Value_0888d9a8 { unsigned data[2]; };
extern "C" void FUN_0888d880(Value_0888d9a8 *, const Value_0888d9a8 *);
struct Pair_0888d9a8 {
    unsigned key;
    Value_0888d9a8 value;
    Pair_0888d9a8(const Pair_0888d9a8 &source) : key(source.key) {
        FUN_0888d880(&value, &source.value);
    }
};
struct Node_0888d9a8 : RbNode { Pair_0888d9a8 value; };
extern "C" Node_0888d9a8 *FUN_0888d9a8(void *, const Pair_0888d9a8 *value)
{
    Node_0888d9a8 *node = allocateRequestNode<Node_0888d9a8>();
    new (&node->value) Pair_0888d9a8(*value);
    return node;
}
