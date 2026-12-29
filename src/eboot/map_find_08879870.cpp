/* LBPMATCH module=EBOOT.BIN start=0x08879870 end=0x088798fc symbol=FUN_08879870 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_find_0887977c.cpp (lbpclone.py tag a1224b): addresses substituted; MATCH-PENDING matching idiom: strcmp is called by its address, so that GCC does not treat it as pure; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
#include "lbp/std_tree.h"
#include "lbp/text_key20.h"

extern "C" TreeIterator FUN_08879870(KeyTree<TextKey20> *tree, const TextKey20 &key)
{
    return tree->find_iterator(key);
}
