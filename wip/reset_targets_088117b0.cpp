/* LBPMATCH module=EBOOT.BIN start=0x088117b0 end=0x088118a4 symbol=FUN_088117b0 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/scene_target_088117b0.h"

struct Item_088117b0 {
    SceneTarget_088117b0 *target;
    char pad_04[20];
    unsigned char active;
};

struct ItemNode_088117b0 : RbNode {
    int key;
    Item_088117b0 *item;
};

struct Scene_088117b0 {
    char pad_00[1084];
    RbTree items;
    unsigned char unk_454;
    char pad_455[9];
    unsigned char unk_45e;
    unsigned char unk_45f;
    char pad_460[484];
    unsigned char unk_644;
    unsigned char unk_645;
};

extern "C" {
RbNode *_ZSt18_Rb_tree_incrementPSt18_Rb_tree_node_base(RbNode *);

void FUN_088117b0(Scene_088117b0 *o)
{
    RbTree *items = &o->items;
    for (RbNode *n = items->header.left; n != &items->header;) {
        Item_088117b0 *i = static_cast<ItemNode_088117b0 *>(n)->item;
        M4 m = VFPU(vmidt_q)();
        SharedRef_088117b0 ref;
        SceneTarget_088117b0 *t = i->target;
        if (i->active)
            t->vt->set_matrix(t, &m, &ref, 0, 0, 1.0f);
        n = _ZSt18_Rb_tree_incrementPSt18_Rb_tree_node_base(n);
    }
    o->unk_45e = 1;
    o->unk_45f = 6;
    o->unk_454 = 0;
    o->unk_644 = 0;
    o->unk_645 = 0;
}
}
// NOT exact, 6 words differ: retail puts the sv.q stores and the lbu before sw 0,0(sp); ours stores the zero earlier.
// Tried: store orders of unk_454, unk_644 and unk_645.
// near miss from lane ad1229-v11 (unreviewed)
