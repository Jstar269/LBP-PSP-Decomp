/* LBPMATCH module=EBOOT.BIN start=0x08a9b168 end=0x08a9b1a4 symbol=FUN_08a9b168 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/entry_list_08a9b168.h"
#include "lbp/std_vector.h"

extern "C" KeyNode *FUN_08a9b168(ListLink *, const int &key)
{
    KeyNode *node = static_cast<KeyNode *>(::operator new(sizeof(KeyNode)));
    new (&node->key) int(key);
    return node;
}
