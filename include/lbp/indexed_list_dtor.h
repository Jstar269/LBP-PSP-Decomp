#ifndef LBP_INDEXED_LIST_DTOR_H
#define LBP_INDEXED_LIST_DTOR_H

/* Class holding an index red-black tree and 17 intrusive linked lists cleared and freed on destruction. */
#include "lbp/rd1c_rbtree.h"

extern "C" {
    extern char DAT_08bc99d8[];
    extern void *DAT_08be84a0;
    void FUN_08a8e51c(struct RbTree *, struct RbNode *);
    void FUN_08adbc24(void *, void *, unsigned);
    void FUN_08a9e0cc(void *);
}

struct ListNode12 {
    ListNode12 *next;
    ListNode12 *prev;
    void *data;
};

struct List12 {
    ListNode12 *next;
    ListNode12 *prev;

    List12()
    {
        next = reinterpret_cast<ListNode12 *>(this);
        prev = reinterpret_cast<ListNode12 *>(this);
    }

    ~List12()
    {
        ListNode12 *node = next;
        while (node != reinterpret_cast<ListNode12 *>(this)) {
            ListNode12 *next_node = node->next;
            FUN_08adbc24(DAT_08be84a0, node, sizeof(ListNode12));
            node = next_node;
        }
    }
};

struct IndexTree24 {
    struct RbTree tree;

    IndexTree24()
    {
        tree.count = 0;
        tree.header.color = 0;
        tree.header.parent = 0;
        tree.header.left = &tree.header;
        tree.header.right = &tree.header;
    }

    void erase_nodes()
    {
        struct RbNode *node = tree.header.parent;
        while (node) {
            FUN_08a8e51c(&tree, node->right);
            struct RbNode *left = node->left;
            FUN_08adbc24(DAT_08be84a0, node, 24);
            node = left;
        }
    }

    void clear()
    {
        erase_nodes();
        tree.header.left = &tree.header;
        tree.header.right = &tree.header;
        tree.header.parent = 0;
        tree.count = 0;
    }

    ~IndexTree24()
    {
        erase_nodes();
    }
};

struct IndexedListTable {
    void *vt;
    IndexTree24 tree;
    List12 lists[17];

    IndexedListTable();
    ~IndexedListTable();
};

/* A source that only calls the destructor defines INDEXED_LIST_TABLE_DTOR_ELSEWHERE before the include. */
#ifndef INDEXED_LIST_TABLE_DTOR_ELSEWHERE
inline IndexedListTable::~IndexedListTable()
{
    vt = DAT_08bc99d8;
    tree.clear();
}
#endif

#endif
