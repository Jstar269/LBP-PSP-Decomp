/* LBPMATCH module=EBOOT.BIN start=0x08851460 end=0x08851638 symbol=FUN_08851460 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/content_key_08850374.h"
#include "lbp/map_tree.h"
#include "lbp/owned_indexed_message.h"

extern "C" void *memset(void *, int, unsigned);
extern "C" void FUN_0884fb94(RbTree *, RbNode *);           /* _M_erase of the set */
extern "C" void FUN_08850e38(RbTree *, const RbTree *);     /* its copy constructor */

struct SetMembers_08851460 {
    static void erase_subtree(RbTree *tree, RbNode *node) { FUN_0884fb94(tree, node); }
    static void free_node(RbNode *node, unsigned size) { SystemHeapNodes().release(node, size); }
};
/* The value of the map: a set of numbers. */
struct NumberSet_08851460 : ErasableTree<int, SetMembers_08851460> {
    NumberSet_08851460()
    {
        memset(&header, 0, sizeof(header));
        count = 0;
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
    NumberSet_08851460(const NumberSet_08851460 &other) { FUN_08850e38(this, &other); }
    ~NumberSet_08851460() { erase_subtree(header.parent); }
};
struct Entry_08851460 {
    OwnedIndexedMessage first;
    NumberSet_08851460 second;
    Entry_08851460(const ContentKey &key, const NumberSet_08851460 &value) : first(key), second(value) {}
};
struct Node_08851460 : RbNode {
    ContentKey key;
    NumberSet_08851460 value;
};
extern "C" Node_08851460 *FUN_0884d058(RbTree *, const ContentKey &);                               /* lower_bound */
extern "C" Node_08851460 *FUN_0885118c(RbTree *, RbNode *, const Entry_08851460 &);   /* insert with a hint */

/* std::map::operator[]. */
extern "C" NumberSet_08851460 &FUN_08851460(RbTree *map, const ContentKey &key)
{
    Node_08851460 *node = FUN_0884d058(map, key);
    if (node == &map->header || key < node->key)
        node = FUN_0885118c(map, node, Entry_08851460(key, NumberSet_08851460()));
    return node->value;
}
