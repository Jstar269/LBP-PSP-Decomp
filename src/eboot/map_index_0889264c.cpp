/* LBPMATCH module=EBOOT.BIN start=0x0889264c end=0x088927c8 symbol=FUN_0889264c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/map_index_08891114.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_08ad3088(void *m);
extern "C" void FUN_08ad2810(void *m);
extern "C" int DAT_08bef8f4;

struct RefObj_0889264c {
    virtual void f0();
    virtual void destroy();
    int rc;
};

struct Ref_0889264c;
extern "C" void FUN_088920fc(Ref_0889264c *self, const Ref_0889264c *o);

struct Uninit_0889264c {};

struct Ref_0889264c {
    RefObj_0889264c *p;
    Ref_0889264c() : p(0) {}
    Ref_0889264c(Uninit_0889264c) {}
    ~Ref_0889264c() {
        RefObj_0889264c *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->rc;
            FUN_08ad2810(&DAT_08bef8f4);
            if (n == 0)
                q->destroy();
        }
    }
    Ref_0889264c &operator=(const Ref_0889264c &o) {
        FUN_088920fc(this, &o);
        return *this;
    }
};

struct Value_0889264c;
extern "C" void FUN_0889207c(Value_0889264c *self, const Value_0889264c *o);

struct Value_0889264c {
    int a;
    bool b;
    int c;
    Ref_0889264c r;
    Value_0889264c() {
        r = Ref_0889264c();
        a = 0;
        c = 0;
        b = false;
    }
    Value_0889264c(const Value_0889264c &o) : r(Uninit_0889264c()) { FUN_0889207c(this, &o); }
};

struct Pair_0889264c {
    int key;
    Value_0889264c value;
    Pair_0889264c(const int &k, const Value_0889264c &v) : key(k), value(v) {}
};

struct MapNodeBase_0889264c {
    int color;
    MapNodeBase_0889264c *parent;
    MapNodeBase_0889264c *left;
    MapNodeBase_0889264c *right;
};

struct MapNode_0889264c : MapNodeBase_0889264c {
    int key;
    Value_0889264c value;
};

struct Map_0889264c {
    int compare;
    MapNodeBase_0889264c header;
    unsigned count;
};

extern "C" MapNode_0889264c *FUN_08891c04(Map_0889264c *m, const int *k);
extern "C" MapNode_0889264c *FUN_088924a0(Map_0889264c *m, MapNode_0889264c *hint, const Pair_0889264c *v);

extern "C" Value_0889264c *FUN_0889264c(Map_0889264c *m, const int *k)
{
    MapNode_0889264c *i = FUN_08891c04(m, k);
    if (i == &m->header || *k < i->key)
        i = FUN_088924a0(m, i, &Pair_0889264c(*k, Value_0889264c()));
    return &i->value;
}
