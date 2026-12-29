/* LBPMATCH module=EBOOT.BIN start=0x08867720 end=0x0886777c symbol=FUN_08867720 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Opus 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

extern "C" KeyTree<unsigned>::Node *FUN_08867720(KeyTree<unsigned> *tree, const unsigned &key)
{
    return tree->find(key);
}
