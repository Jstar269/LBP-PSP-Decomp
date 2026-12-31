#ifndef LBP_MESSAGE_REF_MAP_0893843C_H
#define LBP_MESSAGE_REF_MAP_0893843C_H
/* A counted pointer to a message of a known type, and the std::map that keeps such pointers under a number. The nodes
   come from the system heap; the find and insert members are out of line, erase is compiled in. */
#include "lbp/locked_message_ref.h"
#include "lbp/locked_tree_heap.h"
#include "lbp/tree_insert_result.h"

extern "C" RbNode *FUN_08b89b70(RbNode *node, RbNode *header);   /* std::_Rb_tree_rebalance_for_erase */

template <class T>
struct MessagePtr {
    T *p;

    MessagePtr() : p(0) {}
    MessagePtr(T *object) : p(object) { retainMessage(p); }
    MessagePtr(const MessagePtr &other) : p(other.p) { retainMessage(p); }
    MessagePtr &operator=(const MessagePtr &other)
    {
        assignMessage(p, other.p);
        return *this;
    }
    ~MessagePtr() { releaseMessage(p); }
};

template <class T>
struct MessageMapEntry {
    unsigned key;
    MessagePtr<T> message;

    MessageMapEntry(unsigned number, const MessagePtr<T> &value) : key(number), message(value) {}
};

template <class T>
struct MessageMapNode : RbNode {
    MessageMapEntry<T> entry;
};

template <class T, RbNode *(*Find)(RbTree *, const unsigned &), InsertResult (*Insert)(RbTree *, const MessageMapEntry<T> &)>
struct MessageMap : RbTree {
    typedef MessageMapNode<T> Node;

    static Node *node_of(RbNode *at) { return static_cast<Node *>(at); }
    RbNode *end() { return &header; }
    RbNode *find(const unsigned &key) { return Find(this, key); }
    InsertResult insert(const MessageMapEntry<T> &entry) { return Insert(this, entry); }
    void erase(RbNode *at)
    {
        Node *node = node_of(FUN_08b89b70(at, &header));
        node->entry.~MessageMapEntry<T>();
        freeTreeNode(node, sizeof(Node));
        --count;
    }
};
#endif
