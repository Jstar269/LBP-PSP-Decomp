/* LBPMATCH module=EBOOT.BIN start=0x08957144 end=0x089571f4 symbol=FUN_08957144 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/std_tree.h"

struct RefObj_08957144 {
    void *vtable;
    int refs;
    char pad_08[20];
    unsigned flags;
};

struct Ref_08957144 {
    RefObj_08957144 *ptr;
    Ref_08957144(const Ref_08957144 &other)
    {
        RefObj_08957144 *p = other.ptr;
        ptr = p;
        if (p) {
            ++p->refs;
        }
    }
};

struct ListNode_08957144 : ListLink {
    Ref_08957144 item;
};

struct BucketList_08957144 {
    char pad_00[48];
    ListLink heads[5];
};

extern "C" void FUN_08b88fac(ListLink *node, ListLink *pos);

extern "C" void FUN_08957144(const Ref_08957144 *src, BucketList_08957144 *target)
{
    unsigned int f = src->ptr->flags;
    int idx = 0;
    if (!(f & 0x2)) {
        if (f & 0x4) {
            idx = 1;
        } else if (f & 0x8) {
            idx = 2;
        } else {
            idx = (f & 0x10) ? 3 : 4;
        }
    }
    ListLink *position = &target->heads[idx];
    ListNode_08957144 *node = static_cast<ListNode_08957144 *>(FUN_08adbb84(game_heap(), sizeof(ListNode_08957144)));
    new (&node->item) Ref_08957144(*src);
    FUN_08b88fac(node, position);
}
