/* LBPMATCH module=EBOOT.BIN start=0x088f9e9c end=0x088f9fa8 symbol=FUN_088f9e9c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/assign_counted_pair_088f9fa8.c; exact match verified; names and types await human review. */
struct Value_088f9e9c;
struct Ops_088f9e9c {
    void *slot0, *slot1;
    void (*release)(struct Value_088f9e9c *);
    void (*init)(struct Value_088f9e9c *);
    void *slot4, *slot5;
    void (*set)(struct Value_088f9e9c *, float);
};
struct Value_088f9e9c {
    struct Ops_088f9e9c *ops;
    int refs, unk_08, value, unk_10;
    unsigned char flag;
};
struct Manager_088f9e9c { char unk_00[588]; void *source; };
extern struct Manager_088f9e9c *DAT_08bf7304;
extern void FUN_08a50fbc(void *);
extern void FUN_08a2fea0(struct Value_088f9e9c **, void *);
static inline void release_088f9e9c(struct Value_088f9e9c *p)
{
    if (p && !--p->refs) p->ops->release(p);
}

int FUN_088f9e9c(void *self, struct Value_088f9e9c **slot, int value, unsigned char flag)
{
    FUN_08a50fbc(self);
    void *source = DAT_08bf7304->source;
    if (!*slot) {
        struct Value_088f9e9c *temp;
        FUN_08a2fea0(&temp, source);
        struct Value_088f9e9c *next = temp;
        if (next) ++next->refs;
        struct Value_088f9e9c *old = *slot;
        *slot = next;
        release_088f9e9c(old);
        release_088f9e9c(temp);
    }
    struct Value_088f9e9c *current = *slot;
    if (!current) return 0;
    current->value = value;
    current->ops->init(current);
    (*slot)->ops->set(*slot, 0.0f);
    (*slot)->flag = flag;
    return 1;
}
