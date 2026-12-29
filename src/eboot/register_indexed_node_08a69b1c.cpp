/* LBPMATCH module=EBOOT.BIN start=0x08a69b1c end=0x08a69b68 symbol=FUN_08a69b1c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/indexed_node_08a6986c.h"
extern "C" unsigned char FUN_08a70d0c(Node_08a603bc *, unsigned char);
extern "C" void FUN_08a8e428(void *, IndexedNode_08a6986c *, unsigned);

extern "C" unsigned char FUN_08a69b1c(IndexedNode_08a6986c *self, unsigned char flag)
{
    unsigned char result = FUN_08a70d0c(self, flag);
    FUN_08a8e428(&FUN_08a50fbc()->sub_b7c, self, self->index);
    return result;
}
