#ifndef LBP_WATCH_LISTS_08895C3C_H
#define LBP_WATCH_LISTS_08895C3C_H
/* Two lists of what an owner watches: pairs of numbers and names of up to 20 bytes, each value once (0x08895dc0 clears
   both). The nodes come from the system heap. */
#include "lbp/locked_tree_heap.h"
#include "lbp/rd3b_list.h"

#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *place) throw() { return place; }
#endif
extern "C" {
void *FUN_08adbb84(SysHeap *, unsigned);
void FUN_08b88fac(ListLink *, ListLink *);      /* hook a node in front of another */
void FUN_08b88fc8(ListLink *);                  /* unhook it */
int strcmp(const char *, const char *);
}

inline void *newListNode(unsigned size)
{
    SysHeap *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    void *node = FUN_08adbb84(heap, size);
    FUN_08ad2810(heap->lock);
    return node;
}

struct WatchedName_08895c3c {
    char text[20];
    bool operator==(const WatchedName_08895c3c &other) const { return strcmp(text, other.text) == 0; }
} __attribute__((packed));
struct WatchedPair_08895ed8 {
    int first, second;
    bool operator==(const WatchedPair_08895ed8 &other) const { return first == other.first && second == other.second; }
};

template <class T>
struct WatchList : ListLink {
    struct WatchNode : ListLink { T value; };

    ListLink *find(const T &value) {
        ListLink *node = next;
        while (node != this && !(static_cast<WatchNode *>(node)->value == value))
            node = node->next;
        return node;
    }
    void add(const T &value) {
        WatchNode *node = static_cast<WatchNode *>(newListNode(sizeof(WatchNode)));
        new (&node->value) T(value);
        FUN_08b88fac(node, this);
    }
    void remove(ListLink *node) {
        FUN_08b88fc8(node);
        freeTreeNode(node, sizeof(WatchNode));
    }
    void watch(const T &value, bool on) {
        ListLink *node = find(value);
        if (node != this) {
            if (!on)
                remove(node);
        } else if (on)
            add(value);
    }
};

struct WatchLists_08895c3c {
    char unk_00[20];
    WatchList<WatchedPair_08895ed8> pairs;
    WatchList<WatchedName_08895c3c> names;
};
#endif
