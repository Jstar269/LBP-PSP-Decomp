/* LBPMATCH module=EBOOT.BIN start=0x08879e80 end=0x0887a024 symbol=FUN_08879e80 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */

#include "lbp/std_tree.h"
#include "lbp/text_key20.h"
struct MapNode_08879e80 : TreeNode<TextKey20> {
    unsigned index;
};


extern "C" MapNode_08879e80 *FUN_0887977c(KeyTree<TextKey20> *map, const TextKey20 &key);

struct Cache_08879e80 {
    unsigned head;
    unsigned tail;
    unsigned capacity;
    unsigned unk_0c;
    KeyTree<TextKey20> map;
    TextKey20 *entries;
};

extern "C" bool FUN_08879e80(Cache_08879e80 *self, const TextKey20 *key)
{
    MapNode_08879e80 *found = FUN_0887977c(&self->map, *key);
    TextKey20 tail_key = self->entries[self->tail];
    MapNode_08879e80 *tail_node = FUN_0887977c(&self->map, tail_key);
    self->entries[self->head] = *key;
    self->entries[found->index] = tail_key;
    tail_node->index = found->index;
    found->index = self->head;
    unsigned mask = self->capacity - 1;
    self->head = (self->head + 1) & mask;
    self->tail = (self->tail + 1) & mask;
    return true;
}
