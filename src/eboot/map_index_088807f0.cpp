/* LBPMATCH module=EBOOT.BIN start=0x088807f0 end=0x0888091c symbol=FUN_088807f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/rbnode.h"
#include "lbp/locked_tree_heap.h"

/* std::list of 28-byte plain items on the system heap. */
struct List_088807f0 {
    struct Node_088807f0 : ListLink {
        int item[7];
    };

    ListLink head;

    List_088807f0()
    {
        head.next = &head;
        head.prev = &head;
    }
    List_088807f0(const List_088807f0 &other);
    ~List_088807f0()
    {
        Node_088807f0 *last = static_cast<Node_088807f0 *>(&head);
        Node_088807f0 *node = static_cast<Node_088807f0 *>(last->next);
        while (node != last) {
            Node_088807f0 *done = node;
            node = static_cast<Node_088807f0 *>(node->next);
            freeTreeNode(done, sizeof(Node_088807f0));
        }
    }
};

extern "C" void FUN_088800a8(List_088807f0 *to, const List_088807f0 *from);
inline List_088807f0::List_088807f0(const List_088807f0 &other) { FUN_088800a8(this, &other); }

struct Entry_088807f0 {
    int key;
    List_088807f0 items;

    Entry_088807f0(const int &k, const List_088807f0 &list) : key(k), items(list) {}
};

struct EntryNode_088807f0 : RbNode {
    Entry_088807f0 entry;
};

struct Map_088807f0 {
    struct Iterator {
        RbNode *node;
        Iterator(RbNode *n) : node(n) {}
        Entry_088807f0 *operator->() const { return &static_cast<EntryNode_088807f0 *>(node)->entry; }
        bool operator==(const Iterator &other) const { return node == other.node; }
    };

    int compare;
    RbNode header;
    unsigned count;

    Iterator end() { return Iterator(&header); }
};

extern "C" Map_088807f0::Iterator FUN_0887f4fc(Map_088807f0 *map, const int &key);
extern "C" Map_088807f0::Iterator FUN_08880644(Map_088807f0 *map, Map_088807f0::Iterator hint, const Entry_088807f0 &entry);

/* std::map<int, list>::operator[]. */
extern "C" List_088807f0 *FUN_088807f0(Map_088807f0 *self, const int &key)
{
    Map_088807f0::Iterator it = FUN_0887f4fc(self, key);
    if (it == self->end() || key < it->key)
        it = FUN_08880644(self, it, Entry_088807f0(key, List_088807f0()));
    return &it->items;
}
