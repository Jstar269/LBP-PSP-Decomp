/* LBPMATCH module=EBOOT.BIN start=0x0887bc68 end=0x0887bdc8 symbol=FUN_0887bc68 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ub, Gemini 4 Neon, revised by Codex), after src/eboot/release_four_0886dec8.c; exact match verified; names and types await human review. */
#include "lbp/locked_delete_ref.h"
#include "lbp/rd1c_rbtree.h"

extern char DAT_08be8418[];
extern char DAT_08baed80[];
extern void *DAT_08bedc90;

extern "C" {
    void FUN_0887b830(void *, int, int);
    void FUN_0888b898(void *);
    void FUN_088545dc(void *);
    void FUN_08a9e0cc(void *);
    void FUN_088532c0(RbTree *, RbNode *);
}

struct TreeMember_0887bc68 : RbTree {
    ~TreeMember_0887bc68()
    {
        FUN_088532c0(this, header.parent);
    }
};

struct Obj_0887bc68 {
    void *vtable;
    int unk_04;
    int unk_08;
    void *ptr_0c;
    TreeMember_0887bc68 tree_10;
    int unk_28;
    LockedDeleteRef *slot_2c;
    LockedDeleteRef *slot_30;
    LockedDeleteRef *slot_34;
    char member_38[4];
};

extern "C" void FUN_0887bc68(Obj_0887bc68 *self)
{
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_0887b830(DAT_08be8418, 0, 0);
    FUN_08ad2810(&DAT_08bef8f4);
    FUN_0888b898(self->member_38);
    releaseLockedRef(self->slot_34);
    releaseLockedRef(self->slot_30);
    releaseLockedRef(self->slot_2c);
    self->vtable = DAT_08baed80;
    if (void *owned = self->ptr_0c) {
        FUN_088545dc(owned);
        FUN_08a9e0cc(owned);
    }
    self->tree_10.~TreeMember_0887bc68();
    DAT_08bedc90 = 0;
}
