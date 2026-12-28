/* LBPMATCH module=EBOOT.BIN start=0x08898acc end=0x08898c10 symbol=FUN_08898acc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/map_index_08891114.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_08ad3088(void *m);
extern "C" void FUN_08ad2810(void *m);
extern "C" int DAT_08bef8f4;

struct RefObj_08898acc {
    virtual void f0();
    virtual void f1();
    virtual void destroy();
    int rc;
};

struct Uninit_08898acc {};

struct Ref_08898acc {
    RefObj_08898acc *p;
    Ref_08898acc() : p(0) {}
    Ref_08898acc(Uninit_08898acc) {}
    ~Ref_08898acc() {
        RefObj_08898acc *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->rc;
            FUN_08ad2810(&DAT_08bef8f4);
            if (n == 0)
                q->destroy();
        }
    }
};

struct Value_08898acc;
extern "C" void FUN_088985c4(Value_08898acc *self, const Value_08898acc *o);

struct Value_08898acc {
    int a;
    bool b;
    int c;
    Ref_08898acc r;
    Value_08898acc() : r() {
        a = 0;
        c = 0;
        b = false;
    }
    Value_08898acc(const Value_08898acc &o) : r(Uninit_08898acc()) { FUN_088985c4(this, &o); }
};

struct Key_08898acc {
    int a;
    unsigned b;
    bool operator<(const Key_08898acc &o) const { return a < o.a || (a == o.a && b < o.b); }
};

struct Pair_08898acc {
    Key_08898acc key;
    Value_08898acc value;
    Pair_08898acc(const Key_08898acc &k, const Value_08898acc &v) : key(k), value(v) {}
};

struct MapNodeBase_08898acc {
    int color;
    MapNodeBase_08898acc *parent;
    MapNodeBase_08898acc *left;
    MapNodeBase_08898acc *right;
};

struct MapNode_08898acc : MapNodeBase_08898acc {
    Key_08898acc key;
    Value_08898acc value;
};

struct Map_08898acc {
    int compare;
    MapNodeBase_08898acc header;
    unsigned count;
};

extern "C" MapNode_08898acc *FUN_08897eb0(Map_08898acc *m, const Key_08898acc *k);
extern "C" MapNode_08898acc *FUN_08898874(Map_08898acc *m, MapNode_08898acc *hint, const Pair_08898acc *v);

extern "C" Value_08898acc *FUN_08898acc(Map_08898acc *m, const Key_08898acc *k)
{
    MapNode_08898acc *i = FUN_08897eb0(m, k);
    if (i == &m->header || *k < i->key)
        i = FUN_08898874(m, i, &Pair_08898acc(*k, Value_08898acc()));
    return &i->value;
}
