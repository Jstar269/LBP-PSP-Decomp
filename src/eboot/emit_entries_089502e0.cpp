/* LBPMATCH module=EBOOT.BIN start=0x089502e0 end=0x089503ec symbol=FUN_089502e0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/FUN_0887dc00_0887dc00.c; exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

struct Entry_089502e0;
struct EntryVtbl_089502e0 {
    void *slot0;
    void (*destroy)(Entry_089502e0 *);
};

struct Entry_089502e0 {
    const EntryVtbl_089502e0 *vt;
    int refs;
    int unk_08;
    int unk_0c;
    int unk_10;
};

struct MapNode_089502e0 : RbNode {
    int key;
    Entry_089502e0 *value;
};

struct Owner_089502e0 {
    char pad_00[0x0c];
    RbTree tree;
};

extern "C" {
    void FUN_0894b1f4(void *ctx, int val);
    void FUN_0894b568(void *ctx, int a1, int a2, int a3);
    RbNode *FUN_08b898a0(RbNode *node);
}

extern "C" void FUN_089502e0(Owner_089502e0 *self, void *ctx)
{
    RbTree *tree = &self->tree;
    if (tree->count != 0) {
        Entry_089502e0 *cur = 0;
        for (RbNode *it = tree->header.left; it != &tree->header; it = FUN_08b898a0(it)) {
            Entry_089502e0 *next = static_cast<MapNode_089502e0 *>(it)->value;
            if (next != 0)
                ++next->refs;
            if (cur != 0 && --cur->refs == 0)
                cur->vt->destroy(cur);
            cur = next;
            FUN_0894b1f4(ctx, cur->unk_10);
            FUN_0894b568(ctx, cur->unk_08, 1, cur->unk_0c);
        }
        if (cur != 0 && --cur->refs == 0)
            cur->vt->destroy(cur);
    }
}
