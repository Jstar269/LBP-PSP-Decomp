/* LBPMATCH module=EBOOT.BIN start=0x08a8e428 end=0x08a8e484 symbol=FUN_08a8e428 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, Codex GPT-6), after src/eboot/list_insert_node_0882e61c.cpp; exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
struct Lists_08a8e428 { int pad[3]; ListLink heads[]; };
inline void *operator new(unsigned, void *p) throw() { return p; }
extern "C" {
extern void *DAT_08be84a0;
void *FUN_08adbb84(void *, unsigned);
void FUN_08b88fac(KeyNode *, ListLink *);
}

extern "C" void FUN_08a8e428(Lists_08a8e428 *lists, int key, unsigned index)
{
    ListLink *pos = &lists->heads[index];
    KeyNode *node = (KeyNode *)FUN_08adbb84(DAT_08be84a0, sizeof(KeyNode));
    new (&node->key) int(key);
    FUN_08b88fac(node, pos);
}
