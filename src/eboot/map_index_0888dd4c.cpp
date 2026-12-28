/* LBPMATCH module=EBOOT.BIN start=0x0888dd4c end=0x0888df08 symbol=FUN_0888dd4c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/rbnode.h"
#include "lbp/locked_tree_heap.h"
#include "lbp/locked_delete_ref.h"

struct Request_0888dd4c {
    unsigned unk_00[5];
    LockedDeleteRef *target;
    unsigned unk_18[2];
    unsigned short unk_20;

    ~Request_0888dd4c() { releaseLockedRef(target); }
};

struct RequestList_0888dd4c;
extern "C" void FUN_0888d880(RequestList_0888dd4c *to, const RequestList_0888dd4c *from);

/* std::list of requests on the system heap. */
struct RequestList_0888dd4c {
    struct Node : ListLink {
        Request_0888dd4c request;
    };

    ListLink head;

    RequestList_0888dd4c()
    {
        head.next = &head;
        head.prev = &head;
    }
    RequestList_0888dd4c(const RequestList_0888dd4c &other) { FUN_0888d880(this, &other); }
    ~RequestList_0888dd4c()
    {
        Node *last = static_cast<Node *>(&head);
        Node *node = static_cast<Node *>(last->next);
        while (node != last) {
            Node *done = node;
            node = static_cast<Node *>(node->next);
            done->request.~Request_0888dd4c();
            freeTreeNode(done, sizeof(Node));
        }
    }
};

struct Entry_0888dd4c {
    unsigned key;
    RequestList_0888dd4c requests;

    Entry_0888dd4c(const unsigned &k, const RequestList_0888dd4c &list) : key(k), requests(list) {}
};

struct EntryNode_0888dd4c : RbNode {
    Entry_0888dd4c entry;
};

struct RequestMap_0888dd4c {
    struct Iterator {
        RbNode *node;
        Iterator(RbNode *n) : node(n) {}
        Entry_0888dd4c *operator->() const { return &static_cast<EntryNode_0888dd4c *>(node)->entry; }
        bool operator==(const Iterator &other) const { return node == other.node; }
    };

    int compare;
    RbNode header;
    unsigned count;

    Iterator end() { return Iterator(&header); }
};

extern "C" RequestMap_0888dd4c::Iterator FUN_0888c248(RequestMap_0888dd4c *, const unsigned &key);
extern "C" RequestMap_0888dd4c::Iterator FUN_0888dba0(RequestMap_0888dd4c *, RequestMap_0888dd4c::Iterator hint,
                                                      const Entry_0888dd4c &entry);

/* std::map<unsigned, list>::operator[]. */
extern "C" RequestList_0888dd4c *FUN_0888dd4c(RequestMap_0888dd4c *self, const unsigned &key)
{
    RequestMap_0888dd4c::Iterator it = FUN_0888c248(self, key);
    if (it == self->end() || key < it->key)
        it = FUN_0888dba0(self, it, Entry_0888dd4c(key, RequestList_0888dd4c()));
    return &it->requests;
}
