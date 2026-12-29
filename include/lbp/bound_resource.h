#ifndef LBP_BOUND_RESOURCE_H
#define LBP_BOUND_RESOURCE_H
/* Resource handles with a per-object reference lock and optional interface. */
struct BoundService;
struct BoundServiceMethods {
    void *unk_00[7];
    void (*bind)(struct BoundService *, void (*)(void), void *, int, int);
    int (*query)(struct BoundService *);
};
struct BoundService {
    struct BoundServiceMethods *vt;
    short width, unk_06, height;
};
struct BoundResource;
struct ResourceRange { int first, second; };
struct BoundResourceMethods {
    void *unk_00[6];
    int (*load)(struct BoundResource *, const struct ResourceRange *, const int *, void *, int);
};
struct BoundResource {
    const struct BoundResourceMethods *vt;
    int unk_04, count, unk_0c[2], lock;
    char unk_18[144];
    struct BoundService *service;
};
extern void *DAT_08be84a8;
extern int FUN_08ad3088(void *);
extern int FUN_08ad2810(void *);
extern void FUN_088050b8(void *);
static inline void retainResource(struct BoundResource *p)
{
    if (p) {
        FUN_08ad3088(&p->lock);
        ++p->count;
        FUN_08ad2810(&p->lock);
    }
}
static inline void replaceResource(struct BoundResource **slot, struct BoundResource *p)
{
    retainResource(p);
    struct BoundResource *old = *slot;
    *slot = p;
    if (old) FUN_088050b8(old);
}
static inline void takeResource(struct BoundResource **slot, struct BoundResource *p)
{
    retainResource(p);
    replaceResource(slot, p);
    if (p) FUN_088050b8(p);
}
#endif
