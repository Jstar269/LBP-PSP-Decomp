#ifndef LBP_RESOURCE_CLONE_H
#define LBP_RESOURCE_CLONE_H
/* Common 624-byte clone with reset transient state and two retained resources. */
#include "lbp/resource_slot.h"
struct ResourceClone {
    char base[592];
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
