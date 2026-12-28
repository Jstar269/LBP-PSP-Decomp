/* LBPMATCH module=EBOOT.BIN start=0x0897a04c end=0x0897a15c symbol=FUN_0897a04c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6), after src/eboot/delete_event_pairs_089796dc.cpp; exact match verified; names and types await human review. */
extern "C" {
#include "lbp/event_pair_index.h"
extern char DAT_08bab5b8[];
extern void *DAT_08be84a0;
void FUN_08adbc24(void *, void *, unsigned);
struct RbNode *FUN_08b89838(struct RbNode *);
void FUN_0897935c(struct RbTree *, struct RbNode *);
}

struct TreeWrap_0897a04c : RbTree {
    ~TreeWrap_0897a04c() {
        RbNode *node = header.parent;
        while (node) {
            FUN_0897935c(this, node->right);
            RbNode *left = node->left;
            FUN_08adbc24(DAT_08be84a0, node, sizeof(EventPairNode));
            node = left;
        }
    }
};

struct OwnerWrap_0897a04c {
    GroupRef *p;
    ~OwnerWrap_0897a04c() {
        if (p && !--p->references)
            p->vtable->destroy(p);
    }
};

struct IndexWrap_0897a04c {
    void *vtable;
    char pad_04[16];
    TreeWrap_0897a04c tree;
    OwnerWrap_0897a04c owner;
    ~IndexWrap_0897a04c() {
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

extern "C" void FUN_0897a04c(IndexWrap_0897a04c *self)
{
    self->~IndexWrap_0897a04c();
    self->vtable = DAT_08bab5b8;
}
