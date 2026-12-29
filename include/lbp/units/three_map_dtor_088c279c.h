#ifndef LBP_UNITS_THREE_MAP_DTOR_088C279C_H
#define LBP_UNITS_THREE_MAP_DTOR_088C279C_H
/* The destructor of an object with three maps and eight message references (constructor 0x088c2380); the compiler writes it
   out for a whole object (0x088c279c) and with the call of operator delete (0x088c29dc). */
#include "lbp/base_088b2dd0.h"

struct Value_088c2044 {
    unsigned key;
    MessageRef ref;
};

ERASE_INSTANCE(Value_088c2044, GameHeapNodes, FUN_088c2044);

struct Owned_088c279c {
    virtual ~Owned_088c279c();
};

struct Owner_088c279c : Base_088b2dd0 {
    Owned_088c279c *unk_14;
    bool unk_18;
    bool unk_19;
    bool unk_1a;
    int unk_1c;
    int unk_20;
    ResourceMap_0883c080 unk_24;
    OwningMap<Value_088c2044, GameHeapNodes> unk_3c;
    ResourceMap_0883c080 unk_54;
    MessageRef unk_6c[8];
    int unk_8c;
    int unk_90;

    virtual ~Owner_088c279c();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
};

/* 0x088c279c */
/* 0x088c29dc */
Owner_088c279c::~Owner_088c279c()
{
    FUN_0883c3b4(&unk_24);
    if (unk_14) {
        delete unk_14;
        unk_14 = 0;
    }
}

#endif
