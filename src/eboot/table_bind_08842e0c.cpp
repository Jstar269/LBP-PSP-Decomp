/* LBPMATCH module=EBOOT.BIN start=0x08842e0c end=0x08842ef4 symbol=FUN_08842e0c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Blob_08842e0c;

struct Resource_08842e0c {
    char unk_00[8];
    int refs;
    char unk_0c[8];
    char lock[148];
    Blob_08842e0c *blob;
};

extern "C" {
    void FUN_08ad3088(void *);
    void FUN_08ad2810(void *);
    void FUN_088050b8(Resource_08842e0c *);
    Resource_08842e0c *FUN_08aaab30(void *manager, void *key);
    void *FUN_0891d6e4(Blob_08842e0c *);
    unsigned FUN_0891d6dc(Blob_08842e0c *);
}

extern void *DAT_08be84a8;
extern void *DAT_08bdb330;

static inline void retain(Resource_08842e0c *resource)
{
    if (resource) {
        FUN_08ad3088(resource->lock);
        ++resource->refs;
        FUN_08ad2810(resource->lock);
    }
}

struct ResourceRef_08842e0c {
    Resource_08842e0c *p;

    ResourceRef_08842e0c(Resource_08842e0c *value) : p(value) { retain(p); }
    ResourceRef_08842e0c &operator=(const ResourceRef_08842e0c &other)
    {
        retain(other.p);
        Resource_08842e0c *old = p;
        p = other.p;
        if (old)
            FUN_088050b8(old);
        return *this;
    }
    ~ResourceRef_08842e0c()
    {
        if (p)
            FUN_088050b8(p);
    }
};

struct Entry_08842e0c {
    char unk_00[28];
};

struct Table_08842e0c {
    ResourceRef_08842e0c resource;
    Entry_08842e0c *entries;
    unsigned count;
};

extern "C" void FUN_08842e0c(Table_08842e0c *self)
{
    self->resource = ResourceRef_08842e0c(FUN_08aaab30(DAT_08be84a8, DAT_08bdb330));
    self->entries = static_cast<Entry_08842e0c *>(FUN_0891d6e4(self->resource.p->blob));
    self->count = FUN_0891d6dc(self->resource.p->blob) / sizeof(Entry_08842e0c);
}
