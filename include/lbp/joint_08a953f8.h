#ifndef LBP_JOINT_08A953F8_H
#define LBP_JOINT_08A953F8_H
/* Shared body and joint fields used when updating paired bodies. */
struct Body_08a953f8 {
    unsigned flags;
    char pad_04[20];
    float unk_18;
    float angle;
    char pad_20[208];
    float unk_f0;
};

struct Joint_08a953f8 {
    void *vtable;
    Body_08a953f8 *first;
    Body_08a953f8 *second;
    char pad_0c[104];
    float unk_74, unk_78;
    char pad_7c[4];
    float unk_80, unk_84;
    char pad_88[24];
    float unk_a0;
};

struct Control_08a953f8 {
    float unk_00;
    char pad_04[12];
    int mode;
    char pad_14[24];
    float unk_2c, unk_30;
    char pad_34[16];
    unsigned : 1;
    unsigned unk_44_1 : 1;
    unsigned : 2;
    unsigned unk_44_4 : 1;
    unsigned : 27;
    float unk_48;

    unsigned bit1() const { return unk_44_1; }
    unsigned bit4() const { return unk_44_4; }
};

struct JointB8_08a953f8 : Joint_08a953f8 {
    char pad_a4[20];
    Control_08a953f8 *control;
};

struct JointF8_08a953f8 : Joint_08a953f8 {
    char pad_a4[84];
    Control_08a953f8 *control;
};

extern "C" void FUN_08a0c278(JointB8_08a953f8 *, float);
extern "C" void FUN_08a0c75c(JointF8_08a953f8 *, float);
extern "C" void FUN_08a0e664(Control_08a953f8 *, Joint_08a953f8 *, float, float, float, float);
#endif
