#ifndef LBP_RESOURCE_CLONE_H
#define LBP_RESOURCE_CLONE_H
/* Common 624-byte clone with reset transient state and two retained resources: the spawn point of the race kit,
   which keeps the index of its switch shape and its left and right door models. */
#include "lbp/resource_slot.h"
#ifdef __cplusplus
#include "lbp/two_vptr_bases.h"
/* Its virtual table is 0x08bc4d50: the destructors, then two pure slots. */
struct PB_08bc4d50 {
    virtual ~PB_08bc4d50() {}
    virtual void w2() = 0;
    virtual void w3() = 0;
};
struct ResourceClone : PA_08a6ae78, PB_08bc4d50 {
    int kind;                       /* index of the shape "SwitchStateShape" */
    unsigned char active;
    int unk_258, unk_25c;
    float value;
    int unk_264;
    ResourceSlot first, second;     /* the left and the right door model */
};
extern "C" void FUN_08a3eaa4(ResourceClone *);
#else
struct ResourceClone {
    void *vtable;
    char unk_04[584];
    void *vtable_24c;
    int kind;
    unsigned char active;
    int unk_258, unk_25c;
    float value;
    int unk_264;
    SlotResource *first, *second;
};
extern void FUN_08a6aed4(struct ResourceClone *, const struct ResourceClone *, void *);
static inline void copyClone(struct ResourceClone *dst, const struct ResourceClone *src, void *context) {
    FUN_08a6aed4(dst, src, context);
    dst->kind = src->kind;
    dst->value = src->value;
    dst->active = 0;
    dst->unk_258 = 0;
    dst->unk_25c = 0;
    dst->unk_264 = 0;
    assignResource(&dst->first, src->first);
    assignResource(&dst->second, src->second);
}
#endif
#endif
