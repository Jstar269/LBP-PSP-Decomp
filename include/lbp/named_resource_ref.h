#ifndef LBP_NAMED_RESOURCE_REF_H
#define LBP_NAMED_RESOURCE_REF_H

/* Reference transfers for resources looked up by name. */
struct NamedResource;
extern "C" {
    NamedResource *FUN_08aaab30(void *, const char *);
    void FUN_08ad3088(void *);
    void FUN_08ad2810(void *);
    void FUN_088050b8(NamedResource *);
}
extern void *DAT_08be84a8;

struct NamedResource {
    unsigned unk_00, key;
    unsigned refs;
    unsigned unk_0c[2];
    unsigned lock;

    void retain() {
        FUN_08ad3088(&lock);
        ++refs;
        FUN_08ad2810(&lock);
    }
};

struct ResourceSlot {
    NamedResource *value;

    void load(const char *name) {
        NamedResource *resource = FUN_08aaab30(DAT_08be84a8, name);
        if (resource) {
            resource->retain(); // lookup result
            resource->retain(); // slot
        }
        NamedResource *old = value;
        value = resource;
        if (old)
            FUN_088050b8(old);
        if (resource)
            FUN_088050b8(resource);
    }
};
#endif
