/* LBPMATCH module=EBOOT.BIN start=0x08a80924 end=0x08a80ad8 symbol=FUN_08a80924 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the name is copied once more for the create call. */
#include "lbp/global_08a50fbc.h"
#include "lbp/path_hash.h"
#include "lbp/resource_slot.h"

extern "C" void *memcpy(void *to, const void *from, unsigned size);

/* The virtual functions of a cached resource that this one calls: a buffer of its own, and the end of the filling. */
struct ResourceOps_08a80924 {
    void *slots[4];
    void *(*allocate)(SlotResource *, unsigned);
    void *slot_14;
    void (*commit)(SlotResource *, TextView, void **, unsigned, int);
};
inline const ResourceOps_08a80924 *ops(SlotResource *resource)
{
    return static_cast<const ResourceOps_08a80924 *>(resource->vtable);
}

struct FileBytes_08a80924 {
    char unk_00[32];
    unsigned size;
    const void *bytes;
};

struct Owner_08a80924 {
    char unk_00[616];
    ResourceSlot resource;
    char unk_26c[12];
    int id;
    int unk_27c;
    TextView name;
};

extern "C" {
    SlotResource *FUN_08aaaa80(void *cache, const TextView &name);             /* find */
    ResourceSlot FUN_08877780(TextView name);                                  /* create */
    FileBytes_08a80924 *FUN_08a51e74(Global_08a50fbc *owner, int id);          /* find */
}

/* Takes the named resource from the cache, or makes it from the bytes kept under the id. */
extern "C" void FUN_08a80924(Owner_08a80924 *self)
{
    const TextView &name = self->name;
    if (name.length == 0)
        return;
    self->resource = ResourceSlot(FUN_08aaaa80(DAT_08be84a8, name));
    if (self->resource.ptr)
        return;
    FileBytes_08a80924 *file = FUN_08a51e74(FUN_08a50fbc(), self->id);
    if (!file)
        return;
    self->resource = FUN_08877780(TextView(self->name));
    unsigned size = file->size;
    const void *bytes = file->bytes;
    void *buffer = ops(self->resource.ptr)->allocate(self->resource.ptr, size);
    memcpy(buffer, bytes, size);
    ops(self->resource.ptr)->commit(self->resource.ptr, self->name, &buffer, size, 1);
}
