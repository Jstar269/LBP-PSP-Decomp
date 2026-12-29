/* LBPMATCH module=EBOOT.BIN start=0x08877fe4 end=0x088781c0 symbol=FUN_08877fe4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/resource_slot.h"

extern "C" void *memcpy(void *to, const void *from, unsigned size);

/* The virtual functions of a cached resource that this one calls: a buffer of its own, and the end of the filling. */
struct ResourceOps_08877fe4 {
    void *slots[4];
    void *(*allocate)(SlotResource *, unsigned);
    void *slot_14;
    void (*commit)(SlotResource *, TextView, void **, unsigned, int);
};
inline const ResourceOps_08877fe4 *ops(SlotResource *resource)
{
    return static_cast<const ResourceOps_08877fe4 *>(resource->vtable);
}

struct Source_08877fe4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void *data();
    virtual unsigned size();
};

struct Owner_08877fe4 {
    unsigned char unk_00[0x30];
    ResourceSlot resource;
    int unk_34;
    Source_08877fe4 *source;
};

extern "C" ResourceSlot FUN_08877780(TextView name);

/* Takes the named resource from the cache, or makes it from the source's bytes. */
extern "C" void FUN_08877fe4(Owner_08877fe4 *self, const char *name)
{
    void *data = self->source->data();
    unsigned size = self->source->size();
    self->resource = ResourceSlot(FUN_08aaab30(DAT_08be84a8, name));
    if (self->resource.ptr == 0) {
        self->resource = FUN_08877780(TextView(name));
        void *buffer = ops(self->resource.ptr)->allocate(self->resource.ptr, size);
        memcpy(buffer, data, size);
        ops(self->resource.ptr)->commit(self->resource.ptr, TextView(name), &buffer, size, 1);
    }
}
