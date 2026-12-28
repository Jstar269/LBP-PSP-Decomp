/* LBPMATCH module=EBOOT.BIN start=0x0891d4c4 end=0x0891d5cc symbol=FUN_0891d4c4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
extern "C" void *memset(void *p, int c, unsigned int n);
#include "lbp/rd1c_rbtree.h"
struct TbBase { const void *vt; int unk_04; };
struct TbDefaults {
    int w[7];
    void set(const TbDefaults &d) { *this = d; }
};
struct TbRange {
    int first, last, limit;
    void init() { first = 0; last = 0; limit = 0; }
};
struct TbTreeOwner {
    TbBase primary, secondary;
    int unk_10;
    TbRange unk_14;
    void *items;
    int unk_24;
    char unk_28[88];
    TbDefaults unk_80;
    int unk_9c;
    RbTree tree;
    char unk_b8[256];
};
extern const char DAT_08bb6968[], DAT_08bb697c[], DAT_08bb69a0[];

extern const TbDefaults DAT_08bf9388;
extern "C" void FUN_0894a258(TbBase *base);

inline void initTree(RbTree *tree)
{
    memset(&tree->header, 0, sizeof(tree->header));
    tree->header.color = 0;
    tree->header.parent = 0;
    tree->header.left = &tree->header;
    tree->header.right = &tree->header;
    tree->count = 0;
}

extern "C" void FUN_0891d4c4(TbTreeOwner *self)
{
    FUN_0894a258(&self->primary);
    self->primary.vt = DAT_08bb69a0;
    self->primary.unk_04 = 1;
    FUN_0894a258(&self->secondary);
    self->secondary.unk_04 = 1;
    self->primary.vt = DAT_08bb6968;
    self->secondary.vt = DAT_08bb697c;
    self->unk_10 = 0;
    self->unk_14.init();
    self->unk_80.set(DAT_08bf9388);
    self->items = 0;
    initTree(&self->tree);
    memset(self->unk_28, 0, sizeof(self->unk_28));
    memset(self->unk_b8, 0, sizeof(self->unk_b8));
}
// near miss: order of the zero stores and the address of the defaults copy. Needs a split of TbTreeOwner (16..188, then 256 bytes) in lbp/tree_owner_types.h.
// near miss from lane ad1227-m03 (unreviewed)
