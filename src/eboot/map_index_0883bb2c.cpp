/* LBPMATCH module=EBOOT.BIN start=0x0883bb2c end=0x0883bc10 symbol=FUN_0883bb2c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/std_tree.h"

struct List_0883bb2c;
extern "C" void FUN_0880f9b0(List_0883bb2c *to, const List_0883bb2c *from);

struct List_0883bb2c {
    struct Node : ListLink {
        int val;
    };
    ListLink head;

    List_0883bb2c()
    {
        head.next = &head;
        head.prev = &head;
    }
    List_0883bb2c(const List_0883bb2c &other) { FUN_0880f9b0(this, &other); }
    ~List_0883bb2c()
    {
        Node *last = static_cast<Node *>(&head);
        Node *node = static_cast<Node *>(last->next);
        while (node != last) {
            Node *done = node;
            node = static_cast<Node *>(node->next);
            FUN_08adbc24(game_heap(), done, sizeof(Node));
        }
    }
};

struct Entry_0883bb2c {
    unsigned key;
    List_0883bb2c list;

    Entry_0883bb2c(const unsigned &k, const List_0883bb2c &l) : key(k), list(l) {}
};

typedef KeyTree<Entry_0883bb2c> Map_0883bb2c;

extern "C" TreeIterator FUN_08839b08(Map_0883bb2c *, const unsigned &key);
extern "C" TreeIterator FUN_0883b43c(Map_0883bb2c *, TreeIterator hint, const Entry_0883bb2c &entry);

extern "C" List_0883bb2c *FUN_0883bb2c(Map_0883bb2c *self, const unsigned &key)
{
    TreeIterator it = FUN_08839b08(self, key);
    if (it == &self->header || key < Map_0883bb2c::key_of(it.node).key)
        it = FUN_0883b43c(self, it, Entry_0883bb2c(key, List_0883bb2c()));
    return &static_cast<Map_0883bb2c::Node *>(it.node)->key.list;
}
