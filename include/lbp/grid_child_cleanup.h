#ifndef LBP_GRID_CHILD_CLEANUP_H
#define LBP_GRID_CHILD_CLEANUP_H
/* Ownership and list teardown for a grid with four auxiliary children. */
#include "lbp/grid_list_types.h"
#ifdef __cplusplus
#include "lbp/map_tree.h"
#include "lbp/rd3b_list.h"

inline void destroyChild(TbChild *child) { if (child) child->destroy(); }

/* std::list<TbPlacement> on the system heap. */
struct GridItemList {
    typedef TbCell Node;
    ListLink head;

    void clear()
    {
        Node *node = static_cast<Node *>(head.next);
        while (node != &head) {
            Node *done = node;
            node = static_cast<Node *>(node->next);
            SystemHeapNodes().release(done, sizeof(Node));
        }
    }
    void clearAndReset()
    {
        clear();
        head.next = &head;
        head.prev = &head;
    }
};
extern "C" void *DAT_08bc1b50[];
extern "C" void FUN_0896b250(void *);

struct ChildGrid {
    void **vtable;
    char unk_04[20];
    GridItemList items;
    int unk_20[5];
    TbChild *first;
    int unk_38;
    TbChild *second;
    TbChild *extras[4];

    void cleanup()
    {
        vtable = DAT_08bc1b50;
        if (second) second->destroy();
        if (first) first->destroy();
        ListLink *end = &items.head;
        for (ListLink *link = items.head.next; link != end; link = link->next) {
            TbChild *child = static_cast<GridItemList::Node *>(link)->placement.child;
            if (child->hasFlags(0x2000))
                destroyChild(child);
        }
        for (int i = 0; i < 4; i++)
            if (extras[i]) extras[i]->destroy();
        items.clear();
        FUN_0896b250(this);
    }
};
#endif
#endif
