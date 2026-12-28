/* LBPMATCH module=EBOOT.BIN start=0x089df808 end=0x089df8a0 symbol=FUN_089df808 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-d-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/pooled_new_089df808.c; not compared with the retail code yet; names and types await human review. */
extern char DAT_08bc1ba0[];
extern void *DAT_08be84a0;
extern "C" void *FUN_08adbb84(void *pool, unsigned size);

struct Vec3i {
    int a, b, c;
};

struct Node {
    const void *vt;
    short size : 16;
    short rc : 16;
    void *x;
    Vec3i v;

    void init(void *owner, const Vec3i &value)
    {
        size = -1;
        rc = 1;
        x = owner;
        vt = DAT_08bc1ba0;
        v = value;
    }
};

struct NodeHandle {
    Node *p;

    explicit NodeHandle(Node *node) : p(node) {}
    ~NodeHandle();
};

extern "C" NodeHandle FUN_089df808(void *x, const Vec3i &src)
{
    Node *n = static_cast<Node *>(FUN_08adbb84(DAT_08be84a0, sizeof(Node)));
    if (n) {
        n->init(x, src);
        n->size = sizeof(Node);
    }
    return NodeHandle(n);
}
// x is a pointer (another alias set than the ints of the vector), so its store may stand first in the source and still be scheduled last:
// x then lives shorter than the result pointer and gets s1. The 16-bit bit-fields keep the first size store.
