/* LBPMATCH module=EBOOT.BIN start=0x088ba2c4 end=0x088ba500 symbol=FUN_088ba2c4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/rbnode.h"

extern "C" {
    void FUN_088b849c(void *map);
    void FUN_088b8160(void *tree, RbNode *node);
    void FUN_088b83c8(void *tree);
    void FUN_088b6260(void *self, void *target, void *arg3, void *tree);
    void FUN_088050b8(void *obj);
    void FUN_08adbc24(void *heap, void *p, unsigned size);
    RbNode *FUN_08b898a0(RbNode *node);
}

inline void *&game_heap()
{
    static void *heap;
    return heap;
}

struct ValObj_088ba2c4 {
    unsigned char pad_00[12];
    int kind;
};

struct PairVal_088ba2c4 {
    ValObj_088ba2c4 *obj;
    LockedRef *ref;

    ~PairVal_088ba2c4()
    {
        releaseMessage(ref);
        if (obj) FUN_088050b8(obj);
    }
};

extern "C" void FUN_088b7a6c(PairVal_088ba2c4 *dst, const void *src);

struct PairNode_088ba2c4 : RbNode {
    unsigned key;
    PairVal_088ba2c4 value;
};

struct RefVal_088ba2c4 {
    unsigned key;
    LockedRef *ref;

    RefVal_088ba2c4(unsigned k, LockedRef *r) : key(k), ref(r)
    {
        retainMessage(ref);
    }
    ~RefVal_088ba2c4()
    {
        releaseMessage(ref);
    }
};

struct RefNode_088ba2c4 : RbNode {
    RefVal_088ba2c4 value;
};

struct InsertResult_088ba2c4 {
    RefNode_088ba2c4 *node;
    bool inserted;
    InsertResult_088ba2c4() {}
    InsertResult_088ba2c4(RefNode_088ba2c4 *n, bool b) : node(n), inserted(b) {}
};

struct RefMap_088ba2c4 {
    unsigned cmp;
    RbNode header;
    unsigned count;

    RefMap_088ba2c4() { FUN_088b849c(this); }
    ~RefMap_088ba2c4()
    {
        RefNode_088ba2c4 *n = static_cast<RefNode_088ba2c4 *>(header.parent);
        while (n) {
            FUN_088b8160(this, n->right);
            RefNode_088ba2c4 *left = static_cast<RefNode_088ba2c4 *>(n->left);
            n->value.~RefVal_088ba2c4();
            FUN_08adbc24(game_heap(), n, sizeof(RefNode_088ba2c4));
            n = left;
        }
    }
};

extern "C" InsertResult_088ba2c4 FUN_088b7874(RefMap_088ba2c4 *map, const RefVal_088ba2c4 &val);

struct PairMap_088ba2c4 {
    unsigned cmp;
    RbNode header;
    unsigned count;
    PairNode_088ba2c4 *begin() { return static_cast<PairNode_088ba2c4 *>(header.left); }
    PairNode_088ba2c4 *end() { return static_cast<PairNode_088ba2c4 *>(&header); }
};

struct Owner_088ba2c4 {
    unsigned char pad_00[0xa0];
    PairMap_088ba2c4 pairs;
};

extern "C" void FUN_088ba2c4(Owner_088ba2c4 *self, unsigned /*unused*/, void *target, void *arg3)
{
    RefMap_088ba2c4 out;
    PairMap_088ba2c4 *pairs = &self->pairs;
    PairNode_088ba2c4 *it = pairs->begin();
    PairNode_088ba2c4 *end = pairs->end();
    while (it != end) {
        PairVal_088ba2c4 val;
        FUN_088b7a6c(&val, &it->value);
        if (val.obj->kind != 10 && val.obj->kind != 13 && val.ref != 0) {
            RefVal_088ba2c4 entry(it->key, val.ref);
            InsertResult_088ba2c4 res = FUN_088b7874(&out, entry);
            (void)res;
        }
        it = static_cast<PairNode_088ba2c4 *>(FUN_08b898a0(it));
    }
    if (out.count != 0) {
        FUN_088b6260(self, target, arg3, &out);
        FUN_088b83c8(&out);
    }
}
// NEAR 142 words (143/143): exact length and InsertResult sw/lbu/sb bool copy match; stack frame 112 vs 128 and slot order (res/entry/val/out at sp+0/8/16/28 vs sp+16/8/0/24). Ruled out: pairs local, InsertResult without ctor.
// near miss from lane ad1227-b06 (unreviewed)
