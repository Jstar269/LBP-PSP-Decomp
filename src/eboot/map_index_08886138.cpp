/* LBPMATCH module=EBOOT.BIN start=0x08886138 end=0x0888627c symbol=FUN_08886138 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/map_index_08898acc.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/map_index_08891114.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_08ad3088(void *m);
extern "C" void FUN_08ad2810(void *m);
extern "C" int DAT_08bef8f4;

struct RefObj_08886138 {
    virtual void f0();
    virtual void f1();
    virtual void destroy();
    int rc;
};

struct Uninit_08886138 {};

struct Ref_08886138 {
    RefObj_08886138 *p;
    Ref_08886138() : p(0) {}
    Ref_08886138(Uninit_08886138) {}
    ~Ref_08886138() {
        RefObj_08886138 *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->rc;
            FUN_08ad2810(&DAT_08bef8f4);
            if (n == 0)
                q->destroy();
        }
    }
};

struct Value_08886138;
extern "C" void FUN_08885c30(Value_08886138 *self, const Value_08886138 *o);

struct Value_08886138 {
    int a;
    bool b;
    int c;
    Ref_08886138 r;
    Value_08886138() : r() {
        a = 0;
        c = 0;
        b = false;
    }
    Value_08886138(const Value_08886138 &o) : r(Uninit_08886138()) { FUN_08885c30(this, &o); }
};

struct Key_08886138 {
    int a;
    unsigned b;
    bool operator<(const Key_08886138 &o) const { return a < o.a || (a == o.a && b < o.b); }
};

struct Pair_08886138 {
    Key_08886138 key;
    Value_08886138 value;
    Pair_08886138(const Key_08886138 &k, const Value_08886138 &v) : key(k), value(v) {}
};

struct MapNodeBase_08886138 {
    int color;
    MapNodeBase_08886138 *parent;
    MapNodeBase_08886138 *left;
    MapNodeBase_08886138 *right;
};

struct MapNode_08886138 : MapNodeBase_08886138 {
    Key_08886138 key;
    Value_08886138 value;
};

struct Map_08886138 {
    int compare;
    MapNodeBase_08886138 header;
    unsigned count;
};

extern "C" MapNode_08886138 *FUN_08885560(Map_08886138 *m, const Key_08886138 *k);
extern "C" MapNode_08886138 *FUN_08885ee0(Map_08886138 *m, MapNode_08886138 *hint, const Pair_08886138 *v);

extern "C" Value_08886138 *FUN_08886138(Map_08886138 *m, const Key_08886138 *k)
{
    MapNode_08886138 *i = FUN_08885560(m, k);
    if (i == &m->header || *k < i->key)
        i = FUN_08885ee0(m, i, &Pair_08886138(*k, Value_08886138()));
    return &i->value;
}
