/* LBPMATCH module=EBOOT.BIN start=0x088b9150 end=0x088b9374 symbol=FUN_088b9150 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/rbnode.h"

extern "C" {
    void FUN_088b849c(void *map);
    void FUN_088b8160(void *tree, RbNode *node);
    void FUN_088b6260(void *self, void *target, void *arg3, void *tree);
    void FUN_08adbc24(void *heap, void *p, unsigned size);
}

inline void *&game_heap()
{
    static void *heap;
    return heap;
}

struct PairVal_088b9150 {
    void *obj;
    LockedRef *ref;
    int unk_08;
};

struct PairNode_088b9150 : RbNode {
    unsigned key;
    PairVal_088b9150 value;
};

struct RefVal_088b9150 {
    unsigned key;
    LockedRef *ref;

    RefVal_088b9150(unsigned k, LockedRef *r) : key(k), ref(r)
    {
        retainMessage(ref);
    }
    ~RefVal_088b9150()
    {
        releaseMessage(ref);
    }
};

struct RefNode_088b9150 : RbNode {
    RefVal_088b9150 value;
};

struct InsertResult_088b9150 {
    RefNode_088b9150 *node;
    bool inserted;
    InsertResult_088b9150() {}
    InsertResult_088b9150(RefNode_088b9150 *n, bool b) : node(n), inserted(b) {}
};

struct RefMap_088b9150 {
    unsigned cmp;
    RbNode header;
    unsigned count;

    RefMap_088b9150() { FUN_088b849c(this); }
    ~RefMap_088b9150()
    {
        RefNode_088b9150 *n = static_cast<RefNode_088b9150 *>(header.parent);
        while (n) {
            FUN_088b8160(this, n->right);
            RefNode_088b9150 *left = static_cast<RefNode_088b9150 *>(n->left);
            n->value.~RefVal_088b9150();
            FUN_08adbc24(game_heap(), n, sizeof(RefNode_088b9150));
            n = left;
        }
    }
    RefNode_088b9150 *end() { return static_cast<RefNode_088b9150 *>(&header); }
};

struct PairMap_088b9150 {
    unsigned cmp;
    RbNode header;
    unsigned count;
    PairNode_088b9150 *end() { return static_cast<PairNode_088b9150 *>(&header); }
};

extern "C" PairNode_088b9150 *FUN_088b6374(PairMap_088b9150 *map, const unsigned &key);
extern "C" RefNode_088b9150 *FUN_088b6320(RefMap_088b9150 *map, const unsigned &key);
extern "C" InsertResult_088b9150 FUN_088b7874(RefMap_088b9150 *map, const RefVal_088b9150 &val);

extern RefMap_088b9150 DAT_08bee510;

struct Owner_088b9150 {
    unsigned char pad_00[0xa0];
    PairMap_088b9150 pairs;
};

extern "C" void FUN_088b9150(Owner_088b9150 *self, unsigned key, void *target, void *arg3)
{
    PairNode_088b9150 *it = FUN_088b6374(&self->pairs, key);
    RefMap_088b9150 out;
    if (it != self->pairs.end()) {
        RefVal_088b9150 entry(it->key, it->value.ref);
        InsertResult_088b9150 res = FUN_088b7874(&out, entry);
        (void)res;
    } else {
        RefNode_088b9150 *it2 = FUN_088b6320(&DAT_08bee510, key);
        if (it2 != DAT_08bee510.end()) {
            RefVal_088b9150 entry(it2->value.key, it2->value.ref);
            InsertResult_088b9150 res = FUN_088b7874(&out, entry);
            (void)res;
        }
    }
    FUN_088b6260(self, target, arg3, &out);
}
// NEAR 131 words (118/137): two insert blocks merged by compiler instead of separate sp+16 / sp+24; InsertResult ctor already reproduces sw/lbu/sb bool copy. Ruled out: swapping if/else arm order.
// near miss from lane ad1227-b06 (unreviewed)
