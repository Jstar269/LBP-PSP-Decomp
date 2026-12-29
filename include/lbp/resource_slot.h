#ifndef LBP_RESOURCE_SLOT_H
#define LBP_RESOURCE_SLOT_H
/* Resource handles with a per-object lock and an intrusive count. */
#ifdef __cplusplus
extern "C" {
#endif
extern int FUN_08ad3088(void *);
extern int FUN_08ad2810(void *);
extern void FUN_088050b8(void *);
extern void *DAT_08be84a8;
#ifdef __cplusplus
}
#endif
typedef struct SlotResource SlotResource;
#ifdef SLOT_RESOURCE_VIRTUAL
#include "lbp/path_hash.h"
#endif
struct SlotResource {
#if defined(__cplusplus) && defined(SLOT_RESOURCE_VIRTUAL)   /* for sources that call the resource's virtual functions */
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void *allocate(unsigned size);
    virtual void release(void *data);
    virtual void load(const TextView &name, void **data, unsigned size, bool ok);
#else
    void *vtable;
#endif
    int unk_04, refs, unk_0c;
    unsigned char ready;
    char unk_11[3];
    int lock;
    char unk_18[144];
    void *payload;
#ifdef __cplusplus
    void retain() {
        FUN_08ad3088(&lock);
        ++refs;
        FUN_08ad2810(&lock);
    }
#endif
};
static inline void retainResource(SlotResource *ptr) {
    if (ptr) {
        FUN_08ad3088(&ptr->lock);
        ++ptr->refs;
        FUN_08ad2810(&ptr->lock);
    }
}
static inline void assignResource(SlotResource **slot, SlotResource *ptr) {
    retainResource(ptr);
    SlotResource *old = *slot;
    *slot = ptr;
    if (old) FUN_088050b8(old);
}
static inline void dropResource(SlotResource **slot) {
    SlotResource *old = *slot;
    *slot = 0;
    if (old) FUN_088050b8(old);
}
#ifdef __cplusplus
struct ResourceSlot {
    SlotResource *ptr;
    ResourceSlot(SlotResource *p = 0) : ptr(p) { if (ptr) ptr->retain(); }
    ResourceSlot(const ResourceSlot &other) : ptr(other.ptr) { if (ptr) ptr->retain(); }
    ResourceSlot &operator=(const ResourceSlot &other) {
        SlotResource *added = other.ptr;
        if (added) added->retain();
        SlotResource *old = ptr;
        ptr = added;
        if (old) FUN_088050b8(old);
        return *this;
    }
    void reset() {
        SlotResource *old = ptr;
        ptr = 0;
        if (old) FUN_088050b8(old);
    }
    ~ResourceSlot() { if (ptr) FUN_088050b8(ptr); }
};
extern "C" SlotResource *FUN_08aaab30(void *, const char *);
#endif
#endif
