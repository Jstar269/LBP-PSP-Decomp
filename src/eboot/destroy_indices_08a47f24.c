/* LBPMATCH module=EBOOT.BIN start=0x08a47f24 end=0x08a47fec symbol=FUN_08a47f24 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/destroy_indices_08a481dc.c.; exact match verified; names and types await human review. */
#include "lbp/paired_indices.h"
extern char DAT_08bc55c0[];
extern void *DAT_08be84a0;
extern void FUN_08a47d24(struct RbTree *, struct RbNode *);
extern void FUN_08adbc24(void *, void *, unsigned);
extern void FUN_08a6ae78(void *);


static inline void eraseNodes(struct RbTree *tree)
{
    struct RbNode *node = tree->header.parent;
    while (node) {
        FUN_08a47d24(tree, node->right);
        struct RbNode *left = node->left;
        FUN_08adbc24(DAT_08be84a0, node, 24);
        node = left;
    }
}
void FUN_08a47f24(struct PairedIndices *self)
{
    self->vt = DAT_08bc55c0;
    eraseNodes(&self->second);
    eraseNodes(&self->first);
    FUN_08a6ae78(self);
}
