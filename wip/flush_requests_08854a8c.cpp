/* LBPMATCH module=EBOOT.BIN start=0x08854a8c end=0x08854d60 symbol=FUN_08854a8c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/indexed_message.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/request_handle.h"

struct SubState_08854a8c {
    int unk_00;
    int state;
};
struct CallbackObj_08854a8c : PostedRef {
    char unk_08[4];
    SubState_08854a8c sub;
    char unk_14[436];
    int active;
    void (*fn)(void *);
    void *ctx;
};
struct OutHandle_08854a8c {
    PostedRef *p;
    OutHandle_08854a8c() {}
    ~OutHandle_08854a8c() {
        PostedRef *q = p;
        if (q) {
            FUN_08ad3088(&DAT_08bef8f4);
            int n = --q->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!n) q->destroy();
        }
    }
};
struct Node_08854a8c : RbNode {
    IndexedMessage key;
};
struct Owner_08854a8c {
    char unk_00[12];
    char pad_0c[8];
    unsigned char busy;
    char unk_15[639];
    CallbackObj_08854a8c *cb;
    RbTree tree1;
    int lock;
    char unk_692[48];
    RbTree tree2;
    char cache[44];
};
extern void *DAT_08bedba4;
extern "C" void FUN_0884b694(Owner_08854a8c *);
extern "C" void FUN_08849d54(Owner_08854a8c *, int);
extern "C" void FUN_0888f6c8(int *);
extern "C" void FUN_0888f6d0(int *);
extern "C" RbNode *FUN_08b898a0(RbNode *);
extern "C" RbNode *FUN_08b89838(RbNode *);
extern "C" void FUN_0884dc88(OutHandle_08854a8c *, void *, IndexedMessage *, int);
extern "C" void FUN_0884c164();
extern "C" void FUN_08854074(Owner_08854a8c *, IndexedMessage *, OutHandle_08854a8c *);
extern "C" void FUN_08853234(RbTree *, IndexedMessage *);
extern "C" void FUN_08854a00(RbTree *, IndexedMessage *);
extern "C" RbNode *FUN_0884c5e0(RbTree *, IndexedMessage *);
extern "C" void FUN_08850008(RbTree *, RbNode *);
extern "C" void FUN_0886a4f8(CallbackObj_08854a8c *, RbTree *);
extern "C" void FUN_08853018(RbTree *);
extern "C" void FUN_088543f0(void *);
extern "C" void FUN_0887cb4c(void *, RequestHandle, int);
extern "C" void FUN_0884a124(Owner_08854a8c *);

extern "C" void FUN_08854a8c(Owner_08854a8c *self)
{
    FUN_0884b694(self);
    if (!self->busy && (self->cb->sub.state >= 4 || self->cb->sub.state == 0)) {
        FUN_08849d54(self, 1);
        FUN_0888f6c8(&self->lock);
        for (RbNode *it = self->tree1.header.left; it != &self->tree1.header; ) {
            RbNode *next = FUN_08b898a0(it);
            IndexedMessage key;
            FUN_0884d5f4(&key, &static_cast<Node_08854a8c *>(it)->key);
            OutHandle_08854a8c req;
            FUN_0884dc88(&req, self->cache, &key, 1);
            if (req.p && (*reinterpret_cast<void (**)()>(req.p)) != FUN_0884c164) {
                FUN_08854074(self, &key, &req);
                FUN_08853234(&self->tree1, &key);
                FUN_08854a00(&self->tree2, &key);
            }
            LockedRef *m = key.message;
            if (m) {
                FUN_08ad3088(&DAT_08bef8f4);
                int n = --m->refs;
                FUN_08ad2810(&DAT_08bef8f4);
                if (!n) m->destroy();
            }
            it = next;
        }
        for (RbNode *it = self->tree2.header.left; it != &self->tree2.header; ) {
            if (FUN_0884c5e0(&self->tree1, &static_cast<Node_08854a8c *>(it)->key) == &self->tree1.header) {
                RbNode *next = FUN_08b89838(it);
                FUN_08850008(&self->tree2, it);
                it = next;
            } else {
                it = FUN_08b89838(it);
            }
        }
        if (self->tree1.count) {
            FUN_0886a4f8(self->cb, &self->tree1);
            FUN_08853018(&self->tree1);
        }
        FUN_0888f6d0(&self->lock);
        CallbackObj_08854a8c *cb = self->cb;
        if (cb->active) {
            cb->fn = FUN_088543f0;
            cb->ctx = self;
            FUN_0887cb4c(DAT_08bedba4, RequestHandle(cb), 46);
        }
    }
    FUN_0884a124(self);
}
// NEAR 135 (163/181 words): CallbackObj state at +16, OutHandle non-zero-init; remaining diffs include safe_bool-like FUN_0884c164 test and loop cleanup order.
// near miss from lane ad1227-b12 (unreviewed)
