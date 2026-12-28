#ifndef LBP_REF_SCREENS_088FE028_H
#define LBP_REF_SCREENS_088FE028_H
// Classes that hold reference-counted pointers over one common base (destructors 0x088fe028..0x0890074c).
extern "C" void FUN_0891077c(void *self);

struct Counted_088fe028 {
    int refs;
    virtual void unk_slot0();
    virtual void unk_slot1();
    virtual void destroy();
    void release() {
        if (--refs == 0)
            destroy();
    }
};

struct Ref_088fe028 {
    Counted_088fe028 *p;
    ~Ref_088fe028() {
        if (p)
            p->release();
    }
};

struct RefPair_088fe028 {
    Ref_088fe028 first;
    Ref_088fe028 second;
};

struct Base_088fe028 {
    virtual ~Base_088fe028() { FUN_0891077c(this); }
    virtual void unk_slot2();
    char unk_04[0x18];
};

struct Screen_088fe028 : Base_088fe028 {
    virtual ~Screen_088fe028();
    Ref_088fe028 unk_1c[8];
    Ref_088fe028 unk_3c[7];
    RefPair_088fe028 unk_58;
};

struct Screen_088fedb0 : Base_088fe028 {
    virtual ~Screen_088fedb0();
    Ref_088fe028 unk_1c[4];
    Ref_088fe028 unk_2c;
    Ref_088fe028 unk_30;
    Ref_088fe028 unk_34;
    RefPair_088fe028 unk_38;
};

struct Screen_088ff684 : Base_088fe028 {
    virtual ~Screen_088ff684();
    Ref_088fe028 unk_1c[2];
    Ref_088fe028 unk_24[1];
    RefPair_088fe028 unk_28;
};

struct Screen_089005f0 : Base_088fe028 {
    virtual ~Screen_089005f0();
    Ref_088fe028 unk_1c[9];
    Ref_088fe028 unk_40[8];
    RefPair_088fe028 unk_60;
};

#endif
