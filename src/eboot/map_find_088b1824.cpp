/* LBPMATCH module=EBOOT.BIN start=0x088b1824 end=0x088b1880 symbol=FUN_088b1824 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Opus 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/std_tree.h"

extern "C" KeyTree<unsigned>::Node *FUN_088b1824(KeyTree<unsigned> *tree, const unsigned &key)
{
    return tree->find(key);
}
