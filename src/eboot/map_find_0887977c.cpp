/* LBPMATCH module=EBOOT.BIN start=0x0887977c end=0x08879808 symbol=FUN_0887977c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); MATCH-PENDING matching idiom: strcmp is called by its address, so that GCC does not treat it as pure; exact match verified; names and types await human review. */
#include "lbp/std_tree.h"
#include "lbp/text_key20.h"

extern "C" TreeIterator  FUN_0887977c(KeyTree<TextKey20> *tree, const TextKey20 &key)
{
    return tree->find_iterator(key);
}
