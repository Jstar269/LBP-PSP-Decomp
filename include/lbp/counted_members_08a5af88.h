#ifndef LBP_COUNTED_MEMBERS_08A5AF88_H
#define LBP_COUNTED_MEMBERS_08A5AF88_H
/* The class with vtable 0x08bc64b8, whose members release what they refer to. */
#include "lbp/map_tree.h"

/* An object counted without a lock and deleted through its virtual destructor. */
struct PlainCounted {
    virtual ~PlainCounted();
    int refs;
};
extern "C" void FUN_08adb8a4(void *p);

struct PlainCountedRef {
    PlainCounted *object;

    static void release(PlainCounted *old)
    {
        if (old && --old->refs == 0) {
            old->~PlainCounted();
            FUN_08adb8a4(old);
        }
    }
    ~PlainCountedRef() { release(object); }
    void clear()
    {
        PlainCounted *old = object;
        object = 0;
        release(old);
    }
};

struct RefTable_08a1ef48;
struct OwnedBlock_08a1d34c;
struct SlotOwner_08a5af88;
struct SlotOwnerOps_08a5af88 {
    void *unk_00[25];
    RefTable_08a1ef48 *(*get_table)(SlotOwner_08a5af88 *self);
};


/* The virtual table with the two words before its functions. */
struct SlotOwnerTable_08a5af88 {
    int offset;
    const void *type;
    SlotOwnerOps_08a5af88 ops;
};

extern "C" {
    extern const SlotOwnerTable_08a5af88 DAT_08bc64b0;
    void FUN_08a1d34c(OwnedBlock_08a1d34c *block);                                /* frees data */
    void FUN_08a1ef48(RefTable_08a1ef48 *table, int index, const ObjRef *ref);    /* table[index] = *ref */
    void FUN_08a224bc(void *element);
    void FUN_08a35074(void *self);                                                /* the base class's destructor */
}

struct OwnedBlock_08a1d34c {
    void *data;

    ~OwnedBlock_08a1d34c() { FUN_08a1d34c(this); }
};

struct SlotElement_08a224bc {
    void *data;
    char unk_04[92];

    ~SlotElement_08a224bc() { FUN_08a224bc(this); }
};

struct SlotOwnerBase_08a35074 {
    const SlotOwnerOps_08a5af88 *ops;
    char unk_04[152];

    ~SlotOwnerBase_08a35074() { FUN_08a35074(this); }
};

struct SlotOwner_08a5af88 : SlotOwnerBase_08a35074 {
    PlainCountedRef counted;
    char unk_a0[116];
    ObjRef current;
    ObjRef unk_118;
    ObjRef unk_11c;
    OwnedBlock_08a1d34c *block;
    int unk_124;
    int slot;
    char unk_12c[56];
    int mode;
    char unk_168[8];
    SlotElement_08a224bc elements[2];

    static void setEntry(RefTable_08a1ef48 *table, int index, const ObjRef &ref) { FUN_08a1ef48(table, index, &ref); }

    /* Gives the slot in the table back. */
    void leaveTable()
    {
        RefTable_08a1ef48 *table = DAT_08bc64b0.ops.get_table(this);
        Obj *old = current.object;
        current.object = 0;
        if (old)
            FUN_088050b8(old);
        if (slot != 0xffff && table)
            setEntry(table, slot, ObjRef());
    }

    ~SlotOwner_08a5af88()
    {
        ops = &DAT_08bc64b0.ops;
        if (mode == 3 || mode == 4)
            leaveTable();
        delete block;
        counted.clear();
    }
};

#endif
