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
struct SlotResource {
    void *vtable;
    int unk_04, refs, unk_0c, unk_10, lock;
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
#ifdef __cplusplus
struct ResourceSlot {
    SlotResource *ptr;
    ResourceSlot(SlotResource *p = 0) : ptr(p) { if (ptr) ptr->retain(); }
    ResourceSlot &operator=(const ResourceSlot &other) {
        if (other.ptr) other.ptr->retain();
        SlotResource *old = ptr;
        ptr = other.ptr;
        if (old) FUN_088050b8(old);
        return *this;
    }
    ~ResourceSlot() { if (ptr) FUN_088050b8(ptr); }
};
extern "C" SlotResource *FUN_08aaab30(void *, const char *);
#endif
#endif
