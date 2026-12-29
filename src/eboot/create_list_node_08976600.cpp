/* LBPMATCH module=EBOOT.BIN start=0x08976600 end=0x089766a0 symbol=FUN_08976600 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_heap.h"
#include "lbp/resource_slot.h"
extern "C" void *FUN_08adbb84(void *heap, unsigned size);

struct Words_08976600 {
    int unk_00, unk_04;
};
struct Item_08976600 {
    Words_08976600 words;
    int unk_08;
    ResourceSlot handle;

    Item_08976600(const Item_08976600 &other) : words(other.words), unk_08(other.unk_08), handle(other.handle.ptr) {}
};
struct ItemNode_08976600 {
    ItemNode_08976600 *next, *prev;
    Item_08976600 item;
};
inline void *operator new(unsigned, void *place) throw() { return place; }

/* std::list::_M_create_node: a node from the game heap with a copy of the value. */
extern "C" ItemNode_08976600 *FUN_08976600(void *, const Item_08976600 &item)
{
    ItemNode_08976600 *node = static_cast<ItemNode_08976600 *>(FUN_08adbb84(game_heap(), sizeof(ItemNode_08976600)));
    new (&node->item) Item_08976600(item);
    return node;
}
