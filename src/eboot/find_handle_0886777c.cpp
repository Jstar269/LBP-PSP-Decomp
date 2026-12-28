/* LBPMATCH module=EBOOT.BIN start=0x0886777c end=0x08867808 symbol=FUN_0886777c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/list_insert_handle_088b3728.cpp; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

#include "lbp/rbnode.h"
struct Tree_0886777c { unsigned compare; RbNode header; unsigned count; };
struct Owner_0886777c { char unk_00[408]; Tree_0886777c tree; };
struct Node_0886777c : RbNode { unsigned key; RequestHandle value; };
extern "C" RbNode *FUN_08867720(Tree_0886777c *, const unsigned &);

extern "C" RequestHandle FUN_0886777c(Owner_0886777c *self, unsigned key)
{
    RbNode *pos = FUN_08867720(&self->tree, key);
    if (pos != &self->tree.header)
        return static_cast<Node_0886777c *>(pos)->value;
    return RequestHandle();
}
