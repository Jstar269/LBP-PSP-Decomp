#ifndef LBP_UNITS_SCREEN_DTOR_088EBF44_H
#define LBP_UNITS_SCREEN_DTOR_088EBF44_H
/* The destructor of the object behind DAT_08beee0c (constructor 0x088ebd20); the compiler writes it out for a whole object
   (0x088ec228) and with the call of operator delete (0x088ebf44). */
#include "lbp/base_088b2dd0.h"
#include "lbp/owning_list.h"
#include "lbp/rd4b_dat08bf03b8.h"

struct Screen_088ebf44;
extern Screen_088ebf44 *DAT_08beee0c;
extern Dat08bf03b8 *DAT_08bf03b8;
extern void *DAT_08be85fc;

extern "C" {
    void FUN_08883424();
    void FUN_0896ee30(Dat08bf03b8 *);
    void FUN_0897033c(Dat08bf03b8 *, int);
    void FUN_089713a8(void *);
    void FUN_08adb8a4(void *);
}

/* Counted by its first word. */
struct Counted_0888091c {
    int references;

    ~Counted_0888091c();
    void operator delete(void *p) { FUN_08adb8a4(p); }
};

struct CountedRef_0888091c {
    Counted_0888091c *p;

    static void release(Counted_0888091c *old)
    {
        if (old && --old->references == 0)
            delete old;
    }
    void reset()
    {
        Counted_0888091c *old = p;
        p = 0;
        release(old);
    }
    ~CountedRef_0888091c() { release(p); }
};

struct Owned_08961c50 {
    ~Owned_08961c50();
};

struct Owned_088ebf44 {
    virtual ~Owned_088ebf44();
};

struct Member_088e8648 {
    ~Member_088e8648();
    char unk_00[32];
};

struct Member_088e7e94 {
    ~Member_088e7e94();
    char unk_00[56];
};

struct Item8_088ebf44 {
    int unk_00[2];
};

struct Item20_088ebf44 {
    int unk_00[5];
};

/* std::vector of plain values. */
struct Vector_088ebf44 {
    void *start;
    void *finish;
    void *end_of_storage;

    ~Vector_088ebf44()
    {
        if (start)
            operator delete(start);
    }
};

struct Screen_088ebf44 : Base_088b2dd0 {
    Member_088e8648 unk_14;
    Owned_08961c50 *unk_34;
    Owned_088ebf44 *unk_38;
    Owned_088ebf44 *unk_3c;
    CountedRef_0888091c unk_40;
    char unk_44[128];
    OwningList<int, GameHeapNodes> unk_c4;
    char *unk_cc;
    char unk_d0[16];
    ResourceMap_0883c080 unk_e0;
    Member_088e7e94 unk_f8;
    OwningList<Item8_088ebf44, GameHeapNodes> unk_130;
    OwningList<Item20_088ebf44, GameHeapNodes> unk_138;
    char unk_140[332];
    Vector_088ebf44 unk_28c;
    char unk_298[32];
    MessageRef unk_2b8;
    MessageRef unk_2bc;

    virtual ~Screen_088ebf44();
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
};

/* 0x088ebf44 */
/* 0x088ec228 */
Screen_088ebf44::~Screen_088ebf44()
{
    unk_40.reset();
    FUN_08883424();
    delete unk_34;
    delete unk_38;
    delete unk_3c;
    FUN_0896ee30(DAT_08bf03b8);
    FUN_0897033c(DAT_08bf03b8, 1);
    FUN_089713a8(DAT_08be85fc);
    FUN_0883c3b4(&unk_e0);
    delete[] unk_cc;
    DAT_08beee0c = 0;
}

#endif
