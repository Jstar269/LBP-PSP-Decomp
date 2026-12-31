#ifndef LBP_NAMED_RESOURCE_REF_H
#define LBP_NAMED_RESOURCE_REF_H

/* Reference transfers for resources looked up by name. */
struct NamedResource;
/* Virtual table of a resource; only the slot at +20 is known: it takes the resource and a caller argument. */
struct NamedResourceOps {
    void *slots[5];
    void (*apply)(NamedResource *, void *);
};
extern "C" {
    NamedResource *FUN_08aaab30(void *, const char *);
    void FUN_08ad3088(void *);
    void FUN_08ad2810(void *);
    void FUN_088050b8(NamedResource *);
}
extern void *DAT_08be84a8;

/* The service of a resource (BoundService in bound_resource.h, for C); only the slot at +28 is known here. */
struct ResourceService {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void bind(void (*callback)(), void *owner, int, int);
    virtual void s8();
    virtual void s9();
    virtual void start(void (*)(), int, int, int, void (*)(), void (*)());
};

struct NamedResource {
    NamedResourceOps *ops;
    unsigned key;
    unsigned refs;
    unsigned unk_0c[2];
    unsigned lock;
    char unk_18[144];
    ResourceService *service;
    ResourceService *payload() const { return service; }

    void retain() {
        FUN_08ad3088(&lock);
        ++refs;
        FUN_08ad2810(&lock);
    }
};

/* An owning reference: a copy retains, an overwritten value is released. */
struct NamedResourceRef {
    NamedResource *value;

    NamedResourceRef() : value(0) {}
    NamedResourceRef &operator=(const NamedResourceRef &other) {
        NamedResource *added = other.value;
        if (added)
            added->retain();
        NamedResource *old = value;
        value = added;
        if (old)
            FUN_088050b8(old);
        return *this;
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
