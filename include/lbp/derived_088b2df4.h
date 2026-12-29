#ifndef LBP_DERIVED_088B2DF4_H
#define LBP_DERIVED_088B2DF4_H
/* Two classes derived from the base whose destructor is 0x088b2df4. Each destructor stands in the game twice: for a whole
   object (0x088b99bc, 0x088bd938) and with the call of operator delete (0x088b9cc0, 0x088bd658). */
#include "lbp/owning_list.h"
#include "lbp/text_concat.h"

extern int DAT_08bee50c;

struct Base_088b2df4 {
    virtual ~Base_088b2df4();
    char unk_04[16];
};

/* The values of the maps, each named after the out-of-line _M_erase of its tree. */
struct Value_0883c080 {
    unsigned key;
    ObjRef ref;
};

struct Value_088b8160 {
    unsigned key;
    MessageRef ref;
};

struct Value_088bc8d4 {
    unsigned key;
    MessageRef ref;
};

struct Refs_088b9374 {
    ObjRef object;
    MessageRef message;
    int unk_08;
};

struct Value_088b9374 {
    unsigned key;
    Refs_088b9374 refs;
};

ERASE_INSTANCE(Value_0883c080, SystemHeapNodes, FUN_0883c080);
ERASE_INSTANCE(Value_088b8160, GameHeapNodes, FUN_088b8160);
ERASE_INSTANCE(Value_088bc8d4, GameHeapNodes, FUN_088bc8d4);
ERASE_INSTANCE(Value_088b9374, GameHeapNodes, FUN_088b9374);

struct Obj_088b99bc : Base_088b2df4 {
    virtual void v2();
    virtual ~Obj_088b99bc() { DAT_08bee50c = 0; }

    int unk_14;
    Text unk_18;
    ObjRef unk_30;
    char unk_34[8];
    ObjRef unk_3c;
    OwningMap<Value_0883c080, SystemHeapNodes> unk_40;
    OwningMap<Value_088b8160, GameHeapNodes> unk_58;
    OwningMap<Value_0883c080, SystemHeapNodes> unk_70;
    OwningMap<Value_088b8160, GameHeapNodes> unk_88;
    OwningMap<Value_088b9374, GameHeapNodes> unk_a0;
    char unk_b8[12];
    ObjRef unk_c4;
};

struct Obj_088bd658 : Base_088b2df4 {
    virtual void v2();
    virtual ~Obj_088bd658() {}

    OwningMap<Value_0883c080, SystemHeapNodes> unk_14;
    OwningList<ObjRef, GameHeapNodes> unk_2c[2];
    OwningList<ObjRef, GameHeapNodes> unk_3c;
    char unk_44[28];
    OwningMap<Value_088bc8d4, GameHeapNodes> unk_60;
    OwningList<MessageRef, GameHeapNodes> unk_78;
    char unk_80[16];
    MessageRef unk_90;
    MessageRef unk_94;
};

#endif
