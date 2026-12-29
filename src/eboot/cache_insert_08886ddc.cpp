/* LBPMATCH module=EBOOT.BIN start=0x08886ddc end=0x088871c4 symbol=FUN_08886ddc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/map_tree.h"
#include "lbp/ordered_pair_index.h"

struct Value_08886ddc : IndexValue {
    LockedRef *message;

    void assign(LockedRef *replacement, unsigned number, unsigned flags)
    {
        assignMessage(message, replacement);
        unk_00 = number;
        state = 1;
        if (flags & 1)
            state = 0;
        else if (flags & 2)
            state = 1;
        if (flags & 4)
            marked = true;
    }
};

struct Node_08886ddc : TreeNode<IndexPair> {
    Value_08886ddc value;
};

/* The ring of keys: tail is the next free place, head the oldest key; the tree gives the place of a key. */
struct Place_08886ddc {
    IndexPair key;
    unsigned slot;
};

extern "C" {
    TreeInsertion FUN_08886388(RbTree *places, const Place_08886ddc &place);
    unsigned FUN_08886d50(RbTree *places, const IndexPair &key);
    Value_08886ddc *FUN_08886138(RbTree *tree, const IndexPair &key);
}

struct Queue_08886ddc {
    unsigned tail, head, capacity;
    bool full;
    RbTree places;
    IndexPair *keys;

    IndexPair &front() { return keys[head]; }

    void pop()
    {
        FUN_08886d50(&places, front());
        full = false;
        head = (head + 1) & (capacity - 1);
    }

    TreeInsertion insert(const Place_08886ddc &place)
    {
        TreeInsertion added = FUN_08886388(&places, place);
        return TreeInsertion(added.first, added.second);
    }

    void push(const IndexPair &key)
    {
        if (full)
            pop();
        keys[tail] = key;
        Place_08886ddc place;
        place.key = key;
        place.slot = tail;
        insert(place);
        tail = (tail + 1) & (capacity - 1);
        if (tail == head)
            full = true;
    }
};
extern "C" void FUN_088858f4(Queue_08886ddc *queue, const IndexPair &key);

struct Tree_08886ddc : RbTree {
    void erase(RbNode *position)
    {
        Node_08886ddc *node = static_cast<Node_08886ddc *>(FUN_08b89b70(position, &header));
        releaseMessage(node->value.message);
        SystemHeapNodes().release(node, sizeof(Node_08886ddc));
        --count;
    }
};

struct Cache_08886ddc {
    int unk_00;
    void (*on_evict)(LockedRef **message, void *arg);
    void *arg;
    Queue_08886ddc *queue;
    Tree_08886ddc tree;
    unsigned limit;

    bool full() const { return limit != 0 && tree.count >= limit; }
};

extern "C" bool FUN_08886ddc(Cache_08886ddc *self, const IndexPair &key, LockedRef *const &message, bool replace,
                             unsigned number, unsigned flags)
{
    Tree_08886ddc &tree = self->tree;
    RbNode *node = FUN_08885394(&tree, key);
    bool found = node != &tree.header;
    if (!replace && found)
        return false;
    if (!found) {
        if (self->full()) {
            RbNode *oldest = FUN_08885394(&tree, self->queue->front());
            if (self->on_evict)
                self->on_evict(&static_cast<Node_08886ddc *>(oldest)->value.message, self->arg);
            tree.erase(oldest);
        }
    } else {
        static_cast<Node_08886ddc *>(node)->value.assign(message, number, flags);
        if (self->queue)
            FUN_088858f4(self->queue, key);
        return true;
    }
    FUN_08886138(&tree, key)->assign(message, number, flags);
    if (self->queue)
        self->queue->push(key);
    return true;
}
