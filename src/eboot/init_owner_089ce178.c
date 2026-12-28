/* LBPMATCH module=EBOOT.BIN start=0x089ce178 end=0x089ce210 symbol=FUN_089ce178 lang=c99 rodata=0x08bab59c */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-c, Codex). Exact match verified. Names and types await human review. */
struct Resource;
struct ResourceBounds {
    short first, second, third, fourth;
};

struct ResourceOwner {
    void **vtable;
    unsigned char baseState[24];
    int index;
    void *owned;
    struct Resource *resource;
    struct ResourceBounds bounds;
    float scale;
};

extern void *DAT_08bc1368[];
extern void FUN_089d1a10(void *);
extern void FUN_089cdef4(struct ResourceOwner *, struct Resource *);
extern void FUN_089cde38(struct ResourceOwner *);

static inline void initBounds(struct ResourceBounds *bounds)
{
    bounds->first = 0;
    bounds->second = 32767;
    bounds->third = 32767;
    bounds->fourth = 0;
}

void FUN_089ce178(struct ResourceOwner *self, struct Resource *resource)
{
    FUN_089d1a10(self);
    self->vtable = DAT_08bc1368;
    self->index = -1;
    self->owned = 0;
    self->resource = 0;
    initBounds(&self->bounds);
    self->scale = 1.0f;
    FUN_089cdef4(self, resource);
    if (resource)
        FUN_089cde38(self);
}
