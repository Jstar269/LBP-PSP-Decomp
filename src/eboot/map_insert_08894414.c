/* LBPMATCH module=EBOOT.BIN start=0x08894414 end=0x0889452c symbol=FUN_08894414 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_0887a378.c; exact match verified; names and types await human review. */
struct Entry_08894414 {
    int w[10];
};

struct Node_08894414 {
    int pad[4];
    struct Entry_08894414 entry;
};

struct Tree_08894414 {
    int pad;
    int header;
    int pad2[3];
    int count;
};

struct Pool_08894414 {
    char pad[32];
    int lock[1];
};

extern struct Pool_08894414 *DAT_08be84ac;
extern int FUN_08ba0d98(const unsigned char *a, const unsigned char *b);
extern void FUN_08ad3088(int *lock);
extern void FUN_08ad2810(int *lock);
extern struct Node_08894414 *FUN_08adbb84(struct Pool_08894414 *pool, int size);
extern void FUN_08b899e4(int left, struct Node_08894414 *z, struct Node_08894414 *p, int *header);

struct Node_08894414 *FUN_08894414(struct Tree_08894414 *t, struct Node_08894414 *x, struct Node_08894414 *p, struct Entry_08894414 *v)
{
    int left;
    struct Pool_08894414 *pool;
    struct Node_08894414 *z;
    struct Entry_08894414 *dst;

    if (x != 0 || p == (struct Node_08894414 *)&t->header ||
        FUN_08ba0d98((const unsigned char *)v, (const unsigned char *)&p->entry) < 0)
        left = 1;
    else
        left = 0;

    pool = DAT_08be84ac;
    FUN_08ad3088(pool->lock);
    z = FUN_08adbb84(pool, sizeof(struct Node_08894414));
    FUN_08ad2810(pool->lock);

    dst = &z->entry;
    if (dst != 0)
        *dst = *v;

    FUN_08b899e4(left, z, p, &t->header);
    t->count = t->count + 1;
    return z;
}
