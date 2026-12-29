/* LBPMATCH module=EBOOT.BIN start=0x089e6cbc end=0x089e6e28 symbol=FUN_089e6cbc lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
extern unsigned char DAT_08bdbd29;
extern int DAT_08bf31e8;
extern void FUN_08a9e11c(void *arg);

struct Ring1Ent_089e6cbc {
    char data[0x4c];
};

struct Ring1_089e6cbc {
    struct Ring1Ent_089e6cbc *base;
    struct Ring1Ent_089e6cbc *head;
    struct Ring1Ent_089e6cbc *tail;
    int cap;
};

struct OwnerRef_089e6cbc {
    char pad_00[12];
    void *ptr_0c;
};

struct Ring2Ent_089e6cbc {
    int count;
    struct OwnerRef_089e6cbc *owner;
};

struct Ring2_089e6cbc {
    struct Ring2Ent_089e6cbc *base;
    struct Ring2Ent_089e6cbc *head;
    struct Ring2Ent_089e6cbc *tail;
    int cap;
};

struct Slot_089e6cbc {
    char pad_00[0x16];
    unsigned short flags_16;
    void *buf_18;
    char pad_1c[8];
};

struct Vec_089e6cbc {
    struct Slot_089e6cbc *data;
    int pad_04;
    int count;
    int pad_0c[3];
};

struct Mgr_089e6cbc {
    struct Ring1_089e6cbc *r1;
    struct Ring2_089e6cbc *r2;
    char pad_08[0x1c];
    struct Vec_089e6cbc vecs[2];
};

static inline void pop_r1(struct Ring1_089e6cbc *r)
{
    r->head++;
    if (r->head == r->base + r->cap)
        r->head = r->base;
}

static inline void pop_r2(struct Ring2_089e6cbc *r)
{
    r->head++;
    if (r->head == r->base + r->cap)
        r->head = r->base;
}

void FUN_089e6cbc(struct Mgr_089e6cbc *m)
{
    struct Ring2_089e6cbc *r2;
    int k;
    int i;

    if (DAT_08bdbd29)
        return;
    r2 = m->r2;
    DAT_08bf31e8++;
    while (r2->head != r2->tail) {
        int n = r2->head->count;
        r2->head->owner->ptr_0c = 0;
        for (i = 0; i != n; i++)
            pop_r1(m->r1);
        pop_r2(m->r2);
    }
    for (k = 0; k < 2; k++) {
        struct Vec_089e6cbc *v = k ? &m->vecs[1] : &m->vecs[0];
        for (i = 0; i < v->count; i++) {
            if (v->data[i].buf_18 != 0)
                FUN_08a9e11c(v->data[i].buf_18);
            v->data[i].buf_18 = 0;
            v->data[i].flags_16 |= 4;
        }
    }
}
// NEAR 43 words differ (94/91 words): outer vec loop induction (s5 0..1 with bnezl + ai s0,s4,60/36 vs s3+=24) and inner pop_r1 loop condition.
// Ruled out: vecs[k] indexing, ternary selector, != n inner loop.
// near miss from lane ad1227-m05 (unreviewed)
