/* LBPMATCH module=EBOOT.BIN start=0x08a526bc end=0x08a52860 symbol=FUN_08a526bc lang=c99 cc=gcc404xs-O2 */
#include "lbp/rbnode.h"
typedef struct StepThing StepThing;
typedef struct StepThingVtbl {
    void *slots[8];
    void (*update)(StepThing *self, float dt);
} StepThingVtbl;
struct StepThing {
    StepThingVtbl *vtbl;
    char pad0[0x35 - 4];
    unsigned char isNew;
};
typedef struct ThingNode {
    struct RbKeyNode keyed;
    StepThing *thing;
} ThingNode;
typedef struct ThingSet {
    int pad0;
    struct RbNode header;
    unsigned int count;
} ThingSet;
typedef struct InsertResult {
    void *it;
    unsigned char inserted;
} InsertResult;

extern void *FUN_08a510bc(ThingSet *set, StepThing *const *key);
extern InsertResult FUN_08a51950(ThingSet *set, StepThing *const *value);
extern ThingNode *FUN_08b898a0(ThingNode *n);

void FUN_08a526bc(float dt, void *ctx, ThingSet *added, ThingSet *seen)
{
    int n = (int)(added->count - seen->count);
    StepThing *pending[n];
    StepThing **outp = pending;
    StepThing **insp = pending;
    StepThing **updp = pending;
    StepThing *key;
    ThingNode *it;
    int i;
    unsigned int cnt;

    for (it = (ThingNode *)added->header.left; it != (ThingNode *)&added->header; it = FUN_08b898a0(it)) {
        key = it->thing;
        if (FUN_08a510bc(seen, &key) == (void *)&seen->header) {
            *outp++ = key;
        }
    }
    if (n == 0) {
        cnt = added->count;
    } else {
        i = 0;
        do {
            StepThing *obj;
            InsertResult r;
            obj = *updp++;
            i++;
            if (obj->isNew != 0) {
                obj->vtbl->update(obj, dt);
            }
            r = FUN_08a51950(seen, insp++);
        } while (n != i);
        cnt = added->count;
    }
    if (cnt != seen->count) {
        FUN_08a526bc(dt, ctx, added, seen);
    }
}
// NOT CLOSE: 106 of 105 words at gcc404xs-O2, 90 differ (4 compiles). Semantics reconstructed (set-difference of two
// std::set-like trees into a VLA, vt+0x20(dt) on entries whose byte +0x35 is set, insert each into the second set,
// recurse while the two counts differ). Open: retail's frame is 128 bytes (ours 112: retail has one more 8-byte
// local, saved sp at 32(s8), ctx spilled at 36(s8)), retail's first loop is a guard + bottom-tested do-while
// (ours is rotated with a `j` into the body), and the two copies of the insert-result struct (4/8(s8) and 16/20(s8)).
// near miss from lane lbp-step-tree (unreviewed)
