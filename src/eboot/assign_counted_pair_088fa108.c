/* LBPMATCH module=EBOOT.BIN start=0x088fa108 end=0x088fa28c symbol=FUN_088fa108 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/assign_counted_pair_088f9fa8.c; exact match verified; names and types await human review. */
struct Counted_088fa108;

struct CountedVtbl_088fa108 {
    void *slot0;
    void *slot1;
    void (*release)(struct Counted_088fa108 *self);
    void *slot3;
    void *slot4;
    void *slot5;
    void (*on_set)(struct Counted_088fa108 *self, float val);
};

struct Counted_088fa108 {
    struct CountedVtbl_088fa108 *vtbl;
    int refs;
};

struct Holder_088fa108 {
    struct Counted_088fa108 base;
    int unk_08;
    struct Counted_088fa108 *first;
    struct Counted_088fa108 *second;
    int unk_14;
    int unk_18;
    unsigned char flag;
};

struct Globals_088fa108 {
    char pad_00[0x24c];
    int key;
};

extern struct Globals_088fa108 *DAT_08bf7304;
extern void FUN_08a50fbc(void);
extern void FUN_08a2f570(struct Counted_088fa108 **out, int key);

static inline void Release(struct Counted_088fa108 *p)
{
    if (p) {
        p->refs = p->refs - 1;
        if (p->refs == 0)
            p->vtbl->release(p);
    }
}

static inline void Assign(struct Counted_088fa108 **dst, struct Counted_088fa108 *src)
{
    struct Counted_088fa108 *old;
    if (src)
        src->refs = src->refs + 1;
    old = *dst;
    *dst = src;
    Release(old);
}

int FUN_088fa108(void *unused, struct Holder_088fa108 **holderp, struct Counted_088fa108 **a, struct Counted_088fa108 **b, unsigned char flag)
{
    struct Holder_088fa108 *holder;
    struct Counted_088fa108 *tmp;
    int key;

    FUN_08a50fbc();
    key = DAT_08bf7304->key;
    if (*holderp == 0) {
        FUN_08a2f570(&tmp, key);
        Assign((struct Counted_088fa108 **)holderp, tmp);
        Release(tmp);
    }
    holder = *holderp;
    if (holder == 0)
        return 0;
    Assign(&holder->first, *a);
    holder = *holderp;
    Assign(&holder->second, *b);
    holder = *holderp;
    holder->flag = flag;
    holder->base.vtbl->on_set(&holder->base, 0.0f);
    return 1;
}
