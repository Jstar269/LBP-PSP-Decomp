#ifndef LBP_UNITS_RESOURCE_ROOT_DTOR_08970540_H
#define LBP_UNITS_RESOURCE_ROOT_DTOR_08970540_H
/* The object that ends the resource tables and the objects it started; its deleting and its complete destructor
   (0x08970540, 0x08970940) are copies of one body. */
#include "lbp/message_handle.h"
#include "lbp/owning_list.h"

extern "C" void FUN_08adb8a4(void *);

struct Part_08970540 {
    virtual ~Part_08970540();
};
/* Three objects that live in the memory freed by 0x08adb8a4. */
struct Obj_08be8600 {
    ~Obj_08be8600();
    void operator delete(void *p) { FUN_08adb8a4(p); }
};
struct Obj_08bf03d8 {
    ~Obj_08bf03d8();
    void operator delete(void *p) { FUN_08adb8a4(p); }
};
struct Obj_08bf0380 {
    ~Obj_08bf0380();
    void operator delete(void *p) { FUN_08adb8a4(p); }
};
struct ResourceTable_08be85fc {
    virtual ~ResourceTable_08be85fc();
};
struct Obj_0896b908 {
    ~Obj_0896b908();
};
extern ResourceTable_08be85fc *DAT_08be85fc;
extern Obj_08be8600 *DAT_08be8600;
extern Obj_08bf03d8 *DAT_08bf03d8;
extern Obj_08bf0380 *DAT_08bf0380;
extern "C" {
    void FUN_089e45c0(Obj_08bf03d8 *);
    void FUN_089e6cbc(Obj_08be8600 *);
    void FUN_0896bdc8(Obj_0896b908 *);
}

/* std::vector of message handles. */
struct MessageHandleVector {
    MessageHandle *start;
    MessageHandle *finish;
    MessageHandle *end_of_storage;

    static void destroy(MessageHandle *at, MessageHandle *end)
    {
        for (; at != end; ++at)
            at->~MessageHandle();
    }
    ~MessageHandleVector()
    {
        destroy(start, finish);
        if (start)
            operator delete(start);
    }
};
/* An array that goes with its owner. */
struct OwnedArray_08970540 {
    char *data;

    ~OwnedArray_08970540() { delete[] data; }
};
struct ResourceRootBase {
    virtual ~ResourceRootBase() {}
};
struct ResourceRoot : ResourceRootBase {
    int unk_04[2];
    Part_08970540 *unk_0c;
    Obj_0896b908 *unk_10;
    MessageHandleVector messages;
    Part_08970540 *unk_20[3];
    Part_08970540 *unk_2c[3];
    OwnedArray_08970540 unk_38;
    int unk_3c[2];
    OwningList<int, GameHeapNodes> lists[8];
    void *unk_84;

    virtual ~ResourceRoot();
};

/* 0x08970540 */
/* 0x08970940 */
ResourceRoot::~ResourceRoot()
{
    operator delete(unk_84);
    FUN_0896bdc8(unk_10);
    for (int i = 0; i < 3; ++i) {
        FUN_089e45c0(DAT_08bf03d8);
        FUN_089e6cbc(DAT_08be8600);
        delete unk_20[i];
        unk_20[i] = 0;
        delete unk_2c[i];
        unk_2c[i] = 0;
    }
    if (DAT_08be85fc) {
        ResourceTable_08be85fc *table = DAT_08be85fc;
        table->~ResourceTable_08be85fc();
        FUN_08adb8a4(table);
    }
    DAT_08be85fc = 0;
    delete DAT_08be8600;
    DAT_08be8600 = 0;
    delete DAT_08bf03d8;
    DAT_08bf03d8 = 0;
    delete unk_10;
    delete unk_0c;
    delete DAT_08bf0380;
    DAT_08bf0380 = 0;
}
#endif
