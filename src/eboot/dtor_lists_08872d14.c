/* LBPMATCH module=EBOOT.BIN start=0x08872d14 end=0x08872ea0 symbol=FUN_08872d14 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/dtor_lists_08872ea0.c; exact match verified; names and types await human review. */
struct Ref_08872d14;
struct RefVt_08872d14 {
    void *slot0;
    void (*destroy)(struct Ref_08872d14 *);
};
struct Ref_08872d14 {
    struct RefVt_08872d14 *vt;
    int count;
};
struct Inner_08872d14 {
    struct Inner_08872d14 *next;
    struct Inner_08872d14 *prev;
    int pad;
    struct Ref_08872d14 *ref;
};
struct InnerList_08872d14 {
    struct Inner_08872d14 *next;
    struct Inner_08872d14 *prev;
};
struct Elem_08872d14 {
    int key;
    struct Ref_08872d14 *ref;
    struct InnerList_08872d14 inner;
    int pad[7];
};
struct Outer_08872d14 {
    struct Outer_08872d14 *next;
    struct Outer_08872d14 *prev;
    struct Elem_08872d14 elem;
};
struct OuterList_08872d14 {
    struct Outer_08872d14 *next;
    struct Outer_08872d14 *prev;
};
struct Pool_08872d14 {
    char pad[32];
    char lock[1];
};
struct Self_08872d14 {
    void *vt;
    int pad[12];
    struct OuterList_08872d14 list;
};

extern char DAT_08bef8f4[];
extern void *DAT_08bb0518[];
extern struct Pool_08872d14 *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(struct Pool_08872d14 *, void *, int);
extern void FUN_0886cd04(struct Self_08872d14 *);

static inline void release(struct Ref_08872d14 *r)
{
    int n;
    FUN_08ad3088(DAT_08bef8f4);
    n = --r->count;
    FUN_08ad2810(DAT_08bef8f4);
    if (n == 0)
        r->vt->destroy(r);
}

static inline void pool_free(void *p, int size)
{
    struct Pool_08872d14 *pool = DAT_08be84ac;
    FUN_08ad3088(pool->lock);
    FUN_08adbc24(pool, p, size);
    FUN_08ad2810(pool->lock);
}

void FUN_08872d14(struct Self_08872d14 *self)
{
    struct Outer_08872d14 *oend = (struct Outer_08872d14 *)&self->list;
    struct Outer_08872d14 *o;
    self->vt = DAT_08bb0518;
    o = self->list.next;
    while (o != oend) {
        struct Outer_08872d14 *onext = o->next;
        struct Inner_08872d14 *n = o->elem.inner.next;
        struct Elem_08872d14 *e = &o->elem;
        struct Inner_08872d14 *end = (struct Inner_08872d14 *)&e->inner;
        while (n != end) {
            struct Inner_08872d14 *next = n->next;
            struct Ref_08872d14 *r = n->ref;
            if (r != 0)
                release(r);
            pool_free(n, sizeof(struct Inner_08872d14));
            n = next;
        }
        if (e->ref != 0)
            release(e->ref);
        pool_free(o, sizeof(struct Outer_08872d14));
        o = onext;
    }
    FUN_0886cd04(self);
}
