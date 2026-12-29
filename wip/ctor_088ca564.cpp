/* LBPMATCH module=EBOOT.BIN start=0x088ca564 end=0x088ca71c symbol=_ZN12Obj_088ca564C2Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (2 aligned words / 4 instructions differ at +0x110); names and types await human review. */
#include "lbp/rd1c_rbtree.h"
#include "lbp/rd3b_list.h"

extern void *DAT_08bb3c98[];
extern unsigned char DAT_08bee6ce;
extern unsigned char DAT_08bee6cc;

extern "C" void *memset(void *, int, unsigned);
extern "C" void FUN_088b2dd0(void *, int, int);
extern "C" void FUN_088bc46c(void *);

struct Tree_088ca564 {
    unsigned compare;
    RbNode header;
    unsigned count;

    Tree_088ca564()
    {
        memset(&header, 0, sizeof(header));
        count = 0;
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

struct List_088ca564 {
    ListLink head;

    List_088ca564()
    {
        head.next = &head;
        head.prev = &head;
    }
};

struct ListWithCount_088ca564 {
    List_088ca564 list;
    int count;
};

struct DualList_088ca564 {
    List_088ca564 list_a;
    List_088ca564 list_b;
    int count;
};

struct Sub_088ca564 {
    int unk_00;
    Sub_088ca564() { FUN_088bc46c(this); }
};

struct Base_088ca564 {
    void **vtable;
    unsigned char pad_04[16];
    Base_088ca564(int a, int b)
    {
        FUN_088b2dd0(this, a, b);
        vtable = DAT_08bb3c98;
    }
};

struct Arr3_088ca564 {
    int items[3];
    Arr3_088ca564()
    {
        int *p = items;
        int i = 2;
        do {
            *p++ = 0;
        } while (--i != -1);
    }
};

struct List_088ca564_pair {
    ListLink head[2];
    List_088ca564_pair()
    {
        ListLink *p = head;
        int i = 1;
        do {
            p->next = p;
            p->prev = p;
            ++p;
        } while (--i != -1);
    }
};

struct Obj_088ca564 : Base_088ca564 {
    Tree_088ca564 tree_14;
    Arr3_088ca564 arr_2c;
    List_088ca564_pair list_38;
    List_088ca564_pair list_48;
    List_088ca564 list_58;
    int unk_60;
    Tree_088ca564 tree_64;
    List_088ca564 list_7c;
    List_088ca564 list_84;
    int unk_8c;
    Tree_088ca564 tree_90;
    Sub_088ca564 sub_a8;
    int unk_ac;
    int unk_b0;
    int unk_b4;
    int unk_b8;
    int unk_bc;
    unsigned char unk_c0;
    int unk_c4;
    int unk_c8;
    int unk_cc;
    int unk_d0;
    unsigned char unk_d4;
    unsigned char pad_d5[43];
    unsigned char buf_100[0x100000];

    Obj_088ca564();
};

Obj_088ca564::Obj_088ca564() : Base_088ca564(11, 2), list_58(), unk_60(0), tree_64(), list_7c(), list_84(), unk_8c(0), tree_90()
{
    unk_b4 = 2;
    unk_b0 = 0;
    unk_b8 = 0;
    unk_bc = 0;
    unk_c0 = 0;
    unk_c4 = 0;
    unk_c8 = 0;
    unk_cc = 0;
    unk_d0 = 0;
    unk_d4 = 0;
    memset(buf_100, 0, sizeof(buf_100));
    DAT_08bee6ce = 0;
    DAT_08bee6cc = 0;
}

// Near miss: 108/110 words (440/440 bytes); 2 aligned words / 4 instructions differ at +0x110 (tree_64 header.color/left vs list_7c/list_84 prev store scheduling).
// Ruled out: putting vtable store at end (must be right after Base_088b2dd0(11, 2)); Arr3/List pair counting up vs down (must count down with ++p and do/while --i != -1); count=0 inside ListWithCount/DualList/Sub_088ca564 (moving count=0 to Obj initializer list + count=0 first in Tree_088ca564 closed from 77 to 4 instructions).
// Untried: separate RbTree header struct / helper method order for tree_64 vs tree_14, or List_088ca564 setting prev/next via inline helper.
// near miss from lane ad1227-b02 (unreviewed)
