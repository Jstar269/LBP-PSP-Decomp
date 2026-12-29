/* LBPMATCH module=EBOOT.BIN start=0x088b6828 end=0x088b6884 symbol=FUN_088b6828 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp-gameplay-state, Claude Sonnet); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

extern "C" KeyTree<unsigned>::Node *FUN_088b6828(KeyTree<unsigned> *tree, const unsigned &key)
{
    return tree->find(key);
}
