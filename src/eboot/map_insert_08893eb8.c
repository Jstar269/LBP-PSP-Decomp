/* LBPMATCH module=EBOOT.BIN start=0x08893eb8 end=0x08893fd4 symbol=FUN_08893eb8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_0887a378.c; exact match verified; names and types await human review. */
struct Key_08893eb8 {
    int w[9];
};

struct Entry_08893eb8 {
    struct Key_08893eb8 key;
    int value[4];
};

struct Node_08893eb8 {
    int pad[4];
    struct Entry_08893eb8 entry;
};

struct Tree_08893eb8 {
    int pad;
    int header;
    int pad2[3];
    int count;
};

struct Pool_08893eb8 {
    char pad[32];
    int lock[1];
};

extern struct Pool_08893eb8 *DAT_08be84ac;
extern int FUN_08ba0d98(const unsigned char *a, const unsigned char *b);
extern void FUN_08ad3088(int *lock);
extern void FUN_08ad2810(int *lock);
extern struct Node_08893eb8 *FUN_08adbb84(struct Pool_08893eb8 *pool, int size);
extern void FUN_08893e38(int *dst, int *src);
extern void FUN_08b899e4(int left, struct Node_08893eb8 *z, struct Node_08893eb8 *p, int *header);

struct Node_08893eb8 *FUN_08893eb8(struct Tree_08893eb8 *t, struct Node_08893eb8 *x, struct Node_08893eb8 *p, struct Entry_08893eb8 *v)
{
    int left;
    struct Pool_08893eb8 *pool;
    struct Node_08893eb8 *z;
    struct Entry_08893eb8 *e;

    if (x != 0 || p == (struct Node_08893eb8 *)&t->header ||
        FUN_08ba0d98((const unsigned char *)v, (const unsigned char *)&p->entry.key) < 0)
        left = 1;
    else
        left = 0;

    pool = DAT_08be84ac;
    FUN_08ad3088(pool->lock);
    z = FUN_08adbb84(pool, sizeof(struct Node_08893eb8));
    FUN_08ad2810(pool->lock);

    e = &z->entry;
    if (e != 0) {
        e->key = v->key;
        FUN_08893e38(e->value, v->value);
    }

    FUN_08b899e4(left, z, p, &t->header);
    t->count = t->count + 1;
    return z;
}
