/* LBPMATCH module=EBOOT.BIN start=0x0885f500 end=0x0885f5b4 symbol=FUN_0885f500 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/list_push_ref_08869a34.cpp; exact match verified; names and types await human review. */
inline void *operator new(unsigned, void *p) throw() { return p; }

struct Heap_0885f500 {
    unsigned char pad[32];
    int lock;
};

extern "C" void FUN_08ad3088(void *m);
extern "C" void FUN_08ad2810(void *m);
extern "C" void *FUN_08adbb84(Heap_0885f500 *heap, int size);
extern "C" void FUN_0884d5f4(void *dst, const void *src);
extern "C" int DAT_08bef8f4;
extern "C" Heap_0885f500 *DAT_08be84ac;

struct Obj_0885f500 {
    int f0;
    int rc;
};

struct Ref_0885f500 {
    Obj_0885f500 *p;
    Ref_0885f500(const Ref_0885f500 &o) {
        Obj_0885f500 *q = o.p;
        p = q;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++q->rc;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
};

struct Key_0885f500 {
    int w[3];
    Key_0885f500(const Key_0885f500 &o) { FUN_0884d5f4(this, &o); }
};

struct Value_0885f500 {
    Key_0885f500 key;
    Ref_0885f500 ref;
    Value_0885f500(const Value_0885f500 &o) : key(o.key), ref(o.ref) {}
};

struct Node_0885f500 {
    int color;
    Node_0885f500 *parent;
    Node_0885f500 *left;
    Node_0885f500 *right;
    Value_0885f500 val;
};

extern "C" Node_0885f500 *FUN_0885f500(void *self, const Value_0885f500 *src)
{
    Heap_0885f500 *heap = DAT_08be84ac;
    FUN_08ad3088(&heap->lock);
    Node_0885f500 *n = (Node_0885f500 *)FUN_08adbb84(heap, sizeof(Node_0885f500));
    FUN_08ad2810(&heap->lock);
    new (&n->val) Value_0885f500(*src);
    return n;
}
