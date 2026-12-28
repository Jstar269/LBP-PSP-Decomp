/* LBPMATCH module=EBOOT.BIN start=0x089796dc end=0x089797f0 symbol=FUN_089796dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" {
#include "lbp/event_pair_index.h"
extern char DAT_08bab5b8[];
extern void *DAT_08be84a0;
void FUN_08adbc24(void *, void *, unsigned);
struct RbNode *FUN_08b89838(struct RbNode *);
void FUN_0897935c(struct RbTree *, struct RbNode *);
void FUN_08a9e0cc(void *);
}

struct TreeWrap_089796dc : RbTree {
    ~TreeWrap_089796dc() {
        RbNode *node = header.parent;
        while (node) {
            FUN_0897935c(this, node->right);
            RbNode *left = node->left;
            FUN_08adbc24(DAT_08be84a0, node, sizeof(EventPairNode));
            node = left;
        }
    }
};

struct OwnerWrap_089796dc {
    GroupRef *p;
    ~OwnerWrap_089796dc() {
        if (p && !--p->references)
            p->vtable->destroy(p);
    }
};

struct IndexWrap_089796dc {
    void *vtable;
    char pad_04[16];
    TreeWrap_089796dc tree;
    OwnerWrap_089796dc owner;
    ~IndexWrap_089796dc() {
        vtable = DAT_08bbd8d8;
        RbTree *t = &tree;
        for (RbNode *node = t->header.left; node != &t->header;
             node = FUN_08b89838(node)) {
            EventPair *pair = ((EventPairNode *)node)->pair;
            if (pair->second)
                FUN_08970b6c(pair->second);
            if (pair->first)
                FUN_08970b6c(pair->first);
            FUN_08adbc24(DAT_08be84a0, pair, sizeof *pair);
        }
    }
};

extern "C" void FUN_089796dc(IndexWrap_089796dc *self)
{
    self->~IndexWrap_089796dc();
    self->vtable = DAT_08bab5b8;
    FUN_08a9e0cc(self);
}
