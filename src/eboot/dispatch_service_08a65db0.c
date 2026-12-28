/* LBPMATCH module=EBOOT.BIN start=0x08a65db0 end=0x08a65ef8 symbol=FUN_08a65db0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/sys_heap.h"
struct SharedService_08a65db0;
struct ServiceOps_08a65db0 { void (*destroy)(struct SharedService_08a65db0 *); };
struct SharedService_08a65db0 { struct ServiceOps_08a65db0 *ops; };
struct ServicePair_08a65db0 { struct SharedService_08a65db0 *ptr; int *refs; };
struct ServiceProvider_08a65db0;
struct ProviderOps_08a65db0 {
    void *unk_00[14];
    void (*get)(struct ServicePair_08a65db0 *, struct ServiceProvider_08a65db0 *);
};
struct ServiceProvider_08a65db0 { struct ProviderOps_08a65db0 *ops; };
struct ServiceRoot_08a65db0 { char unk_00[156]; struct ServiceProvider_08a65db0 provider; };
struct ServiceTarget_08a65db0 { int unk_00; void *value; };
struct Owner_08a65db0 { char unk_00[620]; struct ServiceTarget_08a65db0 *target; };
extern struct ServiceRoot_08a65db0 *FUN_089ecaa8(void);
extern struct SysHeap *DAT_08be84ac;
extern int DAT_08bef8f4;
extern int FUN_08ad3088(void *);
extern int FUN_08ad2810(void *);
extern void FUN_08adbc24(struct SysHeap *, void *, unsigned);
extern void FUN_08adb8a4(void *);
extern void FUN_0880b3c0(struct ServicePair_08a65db0 *);
extern void FUN_088b9150(struct SharedService_08a65db0 *, void *, int, int);

static inline void dropService_08a65db0(struct ServicePair_08a65db0 *pair) {
    int *refs = pair->refs;
    if (refs) {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --*refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (!left) {
            struct SharedService_08a65db0 *ptr = pair->ptr;
            if (ptr) {
                ptr->ops->destroy(ptr);
                FUN_08adb8a4(ptr);
            }
            struct SysHeap *heap = DAT_08be84ac;
            int *count = pair->refs;
            FUN_08ad3088(heap->lock);
            FUN_08adbc24(heap, count, 4);
            FUN_08ad2810(heap->lock);
        }
    }
}

void FUN_08a65db0(struct Owner_08a65db0 *self, int first, int second)
{
    struct ServicePair_08a65db0 original, copy;
    struct ServiceProvider_08a65db0 *provider = &FUN_089ecaa8()->provider;
    provider->ops->get(&original, provider);
    copy = original;
    int *refs = copy.refs;
    if (refs) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++*refs;
        FUN_08ad2810(&DAT_08bef8f4);
    }
    if (self->target)
        FUN_088b9150(copy.ptr, self->target->value, first, second);
    FUN_0880b3c0(&copy);
    dropService_08a65db0(&original);
}
