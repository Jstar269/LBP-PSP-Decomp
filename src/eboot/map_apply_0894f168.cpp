/* LBPMATCH module=EBOOT.BIN start=0x0894f168 end=0x0894f21c symbol=FUN_0894f168 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); exact match verified; names and types await human review. */
struct Inner { char pad[16]; int val; };
struct Mid { char pad[12]; Inner *in; };
struct Slot { Mid *mid; };
struct NodeBase { int color; NodeBase *parent; NodeBase *left; NodeBase *right; };
struct Node : NodeBase { int pad[1]; Slot item; };
struct Map {
    int compare;
    NodeBase header;
    unsigned count;
};
struct S {
    char pad[48];
    Map m;
};
extern "C" NodeBase *FUN_08b898a0(NodeBase *);
extern "C" int FUN_0894efe4(S *, Slot *, int, int);
extern "C" int FUN_0894f168(S *s, int a, int b, int c)
{
    int n = 0;
    Map *m = &s->m;
    for (NodeBase *p = m->header.left; p != &m->header; p = FUN_08b898a0(p)) {
        Node *nd = static_cast<Node *>(p);
        if (FUN_0894efe4(s, &nd->item, a, b)) {
            n++;
            nd->item.mid->in->val = c;
        }
    }
    return n;
}
