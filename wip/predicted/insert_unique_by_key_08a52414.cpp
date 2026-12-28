/* LBPMATCH module=EBOOT.BIN start=0x08a52414 end=0x08a524bc symbol=FUN_08a52414 cc=gcc404xs-O2 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp3c), in the form that fits the notes of wip/insert_unique_by_key_08a52414.cpp; not compared with the retail code yet; names and types await human review. */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct Item {
    int pad;
    int key;
};

struct NodeBase {
    NodeBase *next;
    NodeBase *prev;
};

struct Node : NodeBase {
    Item *item;
};

extern "C" void *FUN_08adbb84(void *heap, unsigned size);
extern "C" void FUN_08b88fac(NodeBase *node, NodeBase *pos);
extern void *DAT_08be84a0;

struct ListIterator {
    NodeBase *node;

    explicit ListIterator(NodeBase *p) : node(p) {}
    Item *&operator*() const { return static_cast<Node *>(node)->item; }
    ListIterator &operator++() { node = node->next; return *this; }
    bool operator!=(const ListIterator &other) const { return node != other.node; }
};

struct List {
    NodeBase head;

    ListIterator begin() { return ListIterator(head.next); }
    ListIterator end() { return ListIterator(&head); }

    static Node *create(Item *const &item)
    {
        Node *n = static_cast<Node *>(FUN_08adbb84(DAT_08be84a0, sizeof(Node)));
        new (&n->item) Item *(item);
        return n;
    }
    void insert(ListIterator pos, Item *const &item) { FUN_08b88fac(create(item), pos.node); }
    void push_back(Item *const &item) { insert(end(), item); }
};

extern "C" int FUN_08a52414(void *param_1, Item *param_2, List *param_3)
{
    for (ListIterator it = param_3->begin(); it != param_3->end(); ++it)
        if ((*it)->key == param_2->key)
            return 0;
    param_3->push_back(param_2);
    return 1;
}
// A plain std::list loop with begin()/end() iterator objects: the iterator then has the lower SSA version and comes first in both
// compares, and the compiler copies the loop header itself (no first iteration written by hand).
