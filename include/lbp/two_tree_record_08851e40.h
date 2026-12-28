#ifndef LBP_TWO_TREE_RECORD_08851E40_H
#define LBP_TWO_TREE_RECORD_08851E40_H
/* A record with two polymorphic bases over the root class at 0x0894a260 and two one-element tree arrays. */
#include "lbp/rbnode.h"
#include "lbp/root_0894a260.h"

extern "C" void *memset(void *, int, unsigned);

struct FirstBase_08851e40 : RootB_0894a260 {
    int unk_04;
    FirstBase_08851e40() : unk_04(1) {}
    virtual ~FirstBase_08851e40() {}
    virtual void v2();
};
struct SecondBase_08851e40 : RootB_0894a260 {
    virtual ~SecondBase_08851e40() {}
};

struct Tree_08851e40;
extern "C" void FUN_08851cd0(Tree_08851e40 *, RbNode *);

struct Tree_08851e40 {
    int compare;
    RbNode header;
    unsigned count;
    int unk_18;
    Tree_08851e40()
    {
        memset(&header, 0, sizeof(header));
        count = 0;
        header.unk_00 = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
        unk_18 = 0;
    }
    RbNode *&root() { return header.parent; }
    ~Tree_08851e40() { FUN_08851cd0(this, root()); }
};

struct Obj_08851e40 : FirstBase_08851e40, SecondBase_08851e40 {
    Obj_08851e40();
    virtual void v2();
    Tree_08851e40 first[1];
    Tree_08851e40 second[1];
};

#endif
