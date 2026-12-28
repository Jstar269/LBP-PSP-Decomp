/* LBPMATCH module=EBOOT.BIN start=0x0883d7f0 end=0x0883d904 symbol=FUN_0883d7f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/map_insert_088b777c.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the weak heap pointer stands for an inline accessor's local static. */
inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Heap_0883d7f0 {
    char pad[32];
    char lock[1];
};

extern Heap_0883d7f0 *DAT_08be84ac __attribute__((weak));
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);
extern "C" void *FUN_08adbb84(Heap_0883d7f0 *heap, unsigned size);
extern "C" void FUN_08b899e4(bool insert_left, void *z, void *p, void *header);

struct Rc_0883d7f0 {
    int pad0[2];
    int count;
    int pad1[2];
    char lock[1];
};

struct Handle_0883d7f0 {
    Rc_0883d7f0 *r;
    Handle_0883d7f0(const Handle_0883d7f0 &o) {
        Rc_0883d7f0 *rr = o.r;
        r = rr;
        if (rr) {
            FUN_08ad3088(rr->lock);
            rr->count++;
            FUN_08ad2810(rr->lock);
        }
    }
};

struct Value_0883d7f0 {
    unsigned key;
    Handle_0883d7f0 h;
};

struct NodeBase_0883d7f0 {
    int color;
    NodeBase_0883d7f0 *parent;
    NodeBase_0883d7f0 *left;
    NodeBase_0883d7f0 *right;
};

struct Node_0883d7f0 : NodeBase_0883d7f0 {
    Value_0883d7f0 v;
};

struct Tree_0883d7f0 {
    int compare;
    NodeBase_0883d7f0 header;
    unsigned count;
};

inline Node_0883d7f0 *get_node()
{
    Heap_0883d7f0 *h = DAT_08be84ac;
    FUN_08ad3088(h->lock);
    Node_0883d7f0 *z = (Node_0883d7f0 *)FUN_08adbb84(h, sizeof(Node_0883d7f0));
    FUN_08ad2810(h->lock);
    return z;
}

extern "C" Node_0883d7f0 *FUN_0883d7f0(Tree_0883d7f0 *t, NodeBase_0883d7f0 *x, NodeBase_0883d7f0 *p, const Value_0883d7f0 &v)
{
    bool insert_left = (x != 0 || p == &t->header || v.key < static_cast<Node_0883d7f0 *>(p)->v.key);
    Node_0883d7f0 *z = get_node();
    new (&z->v) Value_0883d7f0(v);
    FUN_08b899e4(insert_left, z, p, &t->header);
    ++t->count;
    return z;
}
