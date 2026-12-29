/* LBPMATCH module=EBOOT.BIN start=0x08854074 end=0x08854328 symbol=FUN_08854074 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/request_handle.h"
#include "lbp/rd1c_rbtree.h"

struct ListEntry_08854074 : RbNode {
    unsigned id;
};
struct MapNode_08854074 : RbNode {
    char unk_10[12];
    RbTree items;
};
struct Obj80_08854074 : PostedRef {
    virtual void v2();
    virtual void v3();
    int unk_0c;
    int key;
};
struct OutHandle_08854074 {
    PostedRef *p;
    OutHandle_08854074() {}
    ~OutHandle_08854074() { releaseMessage(p); }
};
struct Owner_08854074 {
    char unk_00[696];
    char cache[44];
    RbTree map;
};
extern "C" MapNode_08854074 *FUN_0884c448(RbTree *, void *);
extern "C" RbNode *FUN_08b898a0(RbNode *);
extern "C" void FUN_088784ac(Obj80_08854074 *, RequestHandle *, unsigned);
extern "C" void FUN_0884dc88(OutHandle_08854074 *, void *, int *, int);
extern "C" void FUN_08853cfc(void *, int *, RequestHandle *, int, int, int);

extern "C" void FUN_08854074(Owner_08854074 *self, void *key, RequestHandle *req)
{
    MapNode_08854074 *node = FUN_0884c448(&self->map, key);
    if (node != static_cast<MapNode_08854074 *>(&self->map.header)) {
        RbTree *items = &node->items;
        unsigned count = 0;
        unsigned ids[items->count];
        for (RbNode *it = items->header.left; it != &items->header; it = FUN_08b898a0(it))
            ids[count++] = static_cast<ListEntry_08854074 *>(it)->id;
        for (unsigned i = 0; i < count; i++) {
            RequestHandle copy(*req);
            Obj80_08854074 *obj = static_cast<Obj80_08854074 *>(static_cast<void *>(FUN_08a9e838(80)));
            FUN_088784ac(obj, &copy, ids[i]);
            OutHandle_08854074 existing;
            FUN_0884dc88(&existing, self->cache, &obj->key, 1);
            if (!existing.p) {
                obj->v3();
                RequestHandle ins(obj);
                FUN_08853cfc(self->cache, &obj->key, &ins, 1, 0, 2);
            }
            releaseMessage(obj);
        }
    }
}
// NEAR 77 (168/173 words): Obj80 key at +16, VLA ids[count] matches; remaining diffs are OutHandle non-zero-init and s8 frame layout around FUN_088784ac / FUN_0884dc88 / FUN_08853cfc.
// near miss from lane ad1227-b12 (unreviewed)
