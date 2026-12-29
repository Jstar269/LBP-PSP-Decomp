/* LBPMATCH module=EBOOT.BIN start=0x088961ec end=0x08896280 symbol=FUN_088961ec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp9c, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/std_tree.h"
#include "lbp/text_key20.h"

extern "C" KeyTree<TextKey20>::Node *FUN_088961ec(KeyTree<TextKey20> *tree, const TextKey20 &key)
{
    return tree->find(key);
}
