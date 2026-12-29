#ifndef LBP_RESOURCE_FILL_08A4E2A8_H
#define LBP_RESOURCE_FILL_08A4E2A8_H
/* Creating a resource from a stored copy of its bytes: the two methods that take the bytes and the stored copy. */
#include "lbp/global_08a50fbc.h"
#include "lbp/path_hash.h"
#include "lbp/resource_slot.h"

/* A resource's name with four words that are not read here. */
struct ResourceEntry {
    TextView name;
    int unk_08[4];
};

struct FillMethods {
    void *unk_00[4];
    void *(*allocate)(SlotResource *, unsigned size);
    void *unk_14;
    void (*commit)(SlotResource *, TextView, void **bytes, unsigned size, int last);
};

struct StoredBytes {
    unsigned char unk_00[32];
    unsigned size;
    const void *bytes;
};

inline const FillMethods *methods_of(SlotResource *resource)
{
    return static_cast<const FillMethods *>(resource->vtable);
}

extern "C" {
    SlotResource *FUN_08aaaa80(void *manager, const TextView *name);
    StoredBytes *FUN_08a51e74(Global_08a50fbc *world, unsigned key);
    ResourceSlot FUN_08877780(TextView name);
    void *FUN_08b9e7a8(void *to, const void *from, unsigned size);   /* memcpy */
}

#endif
