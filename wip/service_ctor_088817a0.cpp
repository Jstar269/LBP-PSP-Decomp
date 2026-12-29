/* LBPMATCH module=EBOOT.BIN start=0x088817a0 end=0x08881a14 symbol=_ZN14Table_088817a0C1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/rd1c_rbtree.h"

extern "C" void *memset(void *, int, unsigned int);

struct Slot48_088817a0 {
    char pad_00[0x20];
    void *ptr;
    int unk_24;
    int unk_28;
    int unk_2c;
    Slot48_088817a0() : ptr(0) {}
};

struct Slot52_088817a0 {
    char pad_00[0x20];
    void *ptr;
    char pad_24[0x0d];
    unsigned char flag_31;
    char pad_32[2];
    Slot52_088817a0() : ptr(0) {}
};

struct Sub04_088817a0 {
    char pad_00[0x18];
    Sub04_088817a0();
};

struct Sub1c_088817a0 {
    char pad_00[0x0c];
    Sub1c_088817a0();
};

struct Head_088817a0 {
    int unk_00;
    Sub04_088817a0 sub_04;
    Sub1c_088817a0 sub_1c;
    Head_088817a0();
};

struct TreeHolder_088817a0 : RbTree {
    TreeHolder_088817a0() {
        memset(&header, 0, 16);
        header.parent = 0;
        header.left = &header;
        header.right = &header;
        count = 0;
    }
};

struct Table_088817a0 : Head_088817a0 {
    unsigned char flag_28;
    char pad_29[3];
    int z_2c, z_30, z_34, z_38, z_3c, z_40, z_44, z_48, z_4c, z_50, z_54;
    TreeHolder_088817a0 tree_58;
    Slot48_088817a0 slots_70[23];
    int fn_4c0;
    int fn_4c4;
    int fn_4c8;
    int fn_4cc;
    int fn_4d0;
    int fn_4d4;
    int fn_4d8;
    int fn_4dc;
    int fn_4e0;
    int fn_4e4;
    int fn_4e8;
    int fn_4ec;
    int fn_4f0;
    int fn_4f4;
    int fn_4f8;
    int fn_4fc;
    int fn_500;
    int fn_504;
    int fn_508;
    int fn_50c;
    int fn_510;
    int fn_514;
    int fn_518;
    int fn_51c;
    int fn_520;
    int fn_524;
    int fn_528;
    int fn_52c;
    int fn_530;
    int fn_534;
    int fn_538;
    int fn_53c;
    int fn_540;
    int fn_544;
    int fn_548;
    int fn_54c;
    int fn_550;
    int fn_554;
    int fn_558;
    int fn_55c;
    int fn_560;
    int fn_564;
    int fn_568;
    int fn_56c;
    int fn_570;
    int fn_574;
    Slot52_088817a0 slots_578[23];

    Table_088817a0();
};

extern "C" void FUN_0885ea50(void *);
extern "C" void FUN_0887ffd8(void *);
extern "C" void FUN_0887f45c(Table_088817a0 *);
extern "C" void FUN_0887ef10(), FUN_08881d98(), FUN_0887f25c(), FUN_0887f684();
extern "C" void FUN_0887f328(), FUN_0887f7e0(), FUN_0887ef4c(), FUN_0887f2ac();
extern "C" void FUN_088820e0(), FUN_0887eff0(), FUN_0888164c(), FUN_08882264();
extern "C" void FUN_0887f03c(), FUN_0887ef88(), FUN_0887f09c(), FUN_0887fdd0();
extern "C" void FUN_0887fcf0(), FUN_0887f534(), FUN_0887f75c(), FUN_0887ef00();
extern "C" void FUN_0887ef08();

inline Sub04_088817a0::Sub04_088817a0() { FUN_0885ea50(this); }
inline Sub1c_088817a0::Sub1c_088817a0() { FUN_0887ffd8(this); }
inline Head_088817a0::Head_088817a0() : unk_00(1) {}

Table_088817a0::Table_088817a0()
{
    flag_28 = 1;
    z_2c = 0; z_30 = 0; z_34 = 0; z_38 = 0; z_3c = 0;
    z_48 = 0; z_40 = 0; z_44 = 0; z_50 = 0; z_54 = 0; z_4c = 0;
    memset(slots_70, 0, sizeof(slots_70));
    memset(slots_578, 0, sizeof(slots_578));
    FUN_0887f45c(this);
    fn_4c0 = (int)FUN_0887ef10;
    fn_4c4 = (int)FUN_08881d98;
    fn_4c8 = (int)FUN_0887f25c;
    fn_4cc = (int)FUN_0887f684;
    fn_4d0 = (int)FUN_0887f328;
    fn_4d4 = (int)FUN_0887f7e0;
    fn_4d8 = (int)FUN_0887ef4c;
    fn_4dc = (int)FUN_0887f2ac;
    fn_508 = (int)FUN_088820e0;
    fn_50c = (int)FUN_0887eff0;
    fn_510 = (int)FUN_0888164c;
    fn_514 = (int)FUN_08882264;
    fn_518 = (int)FUN_0887f03c;
    fn_4e0 = (int)FUN_0887ef88;
    fn_4ec = (int)FUN_0887f09c;
    fn_520 = (int)FUN_0887fdd0;
    fn_528 = (int)FUN_0887fcf0;
    fn_534 = (int)FUN_0887f534;
    fn_56c = (int)FUN_0887f75c;
    fn_51c = (int)FUN_0887ef00;
    fn_548 = (int)FUN_0887ef08;
    fn_504 = 0; fn_500 = 0; fn_4fc = 0; fn_4f8 = 0; fn_4f4 = 0; fn_4f0 = 0;
    fn_4e8 = 0; fn_4e4 = 0;
    fn_574 = 0; fn_570 = 0; fn_568 = 0; fn_564 = 0; fn_560 = 0;
    fn_55c = 0; fn_558 = 0; fn_554 = 0; fn_550 = 0; fn_54c = 0;
    fn_544 = 0; fn_540 = 0; fn_53c = 0; fn_538 = 0; fn_530 = 0;
    fn_524 = 0; fn_52c = 0;
    slots_578[4].flag_31 = 1;
    slots_578[7].flag_31 = 1;
    slots_578[21].flag_31 = 1;
}
// NOT exact when read on 29 December 2026: 157 words for 157, 135 differ.
// near miss from lane ad1227-b05 (unreviewed)
