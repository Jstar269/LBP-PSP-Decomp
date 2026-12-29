/* LBPMATCH module=EBOOT.BIN start=0x088a39c8 end=0x088a3c38 symbol=_ZN12Obj_088a39c8D2Ev lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (624/624 bytes, 0 instructions differ, s4/s5 swapped); names and types await human review. */
extern "C" void FUN_08a9e0c4(void *);
extern "C" void FUN_088a0adc(void *);
extern "C" void FUN_0889be08(void *);

extern void *DAT_08bb2278[];
extern void *DAT_08bb22a8[];
extern void *DAT_08bb22c8[];
extern void *DAT_08bb22e8[];
extern void *DAT_08bb2308[];
extern void *DAT_08bb2320[];
extern void *DAT_08bb2340[];
extern void *DAT_08bb2360[];
extern void *DAT_08bb2378[];
extern void *DAT_08bb2398[];
extern void *DAT_08bb23b8[];
extern void *DAT_08bb23d0[];
extern void *DAT_08bb23f0[];
extern void *DAT_08bb2410[];

extern int DAT_08bee3d8;
extern int DAT_08bee3e0;
extern int DAT_08bee3e8;
extern int DAT_08bee3f0;

struct MemberA_088a39c8 {
    void **vtable;
    unsigned char flag_04;
    unsigned char pad_05[7];
    void **inner_vt;
    int unk_10;
    void *ptr_14;
    int unk_18;

    ~MemberA_088a39c8()
    {
        vtable = DAT_08bb23d0;
        inner_vt = DAT_08bb23f0;
        if (ptr_14 != 0)
            FUN_08a9e0c4(ptr_14);
        unsigned char flag = flag_04;
        inner_vt = DAT_08bb22e8;
        vtable = DAT_08bb2410;
        if (flag != 0)
            DAT_08bee3f0 = 0;
    }
};

struct MemberB_088a39c8 {
    void **vtable;
    unsigned char flag_04;
    unsigned char pad_05[7];
    void **inner_vt;
    int unk_10;
    void *ptr_14;
    int unk_18;

    ~MemberB_088a39c8()
    {
        vtable = DAT_08bb2378;
        inner_vt = DAT_08bb2398;
        if (ptr_14 != 0)
            FUN_08a9e0c4(ptr_14);
        unsigned char flag = flag_04;
        inner_vt = DAT_08bb22e8;
        vtable = DAT_08bb23b8;
        if (flag != 0)
            DAT_08bee3e8 = 0;
    }
};

struct MemberC_088a39c8 {
    void **vtable;
    unsigned char flag_04;
    unsigned char pad_05[7];
    void **inner_vt;
    int unk_10;
    void *ptr_14;
    int unk_18;

    ~MemberC_088a39c8()
    {
        vtable = DAT_08bb2320;
        inner_vt = DAT_08bb2340;
        if (ptr_14 != 0)
            FUN_08a9e0c4(ptr_14);
        unsigned char flag = flag_04;
        inner_vt = DAT_08bb22e8;
        vtable = DAT_08bb2360;
        if (flag != 0)
            DAT_08bee3e0 = 0;
    }
};

struct Holder_088a39c8 {
    int unk[8];
    ~Holder_088a39c8() { FUN_088a0adc(this); }
};

struct MemberD_088a39c8 {
    void **vtable;
    unsigned char flag_04;
    unsigned char pad_05[7];
    void **inner_vt;
    int unk_10;
    void *ptr_14;
    int unk_18;

    ~MemberD_088a39c8()
    {
        vtable = DAT_08bb22a8;
        inner_vt = DAT_08bb22c8;
        if (ptr_14 != 0)
            FUN_08a9e0c4(ptr_14);
        unsigned char flag = flag_04;
        inner_vt = DAT_08bb22e8;
        vtable = DAT_08bb2308;
        if (flag != 0)
            DAT_08bee3d8 = 0;
    }
};

struct Base_088a39c8 {
    void **vtable;
    int unk_04;
    int unk_08;
    ~Base_088a39c8() { FUN_0889be08(this); }
};

struct Obj_088a39c8 : Base_088a39c8 {
    MemberA_088a39c8 member_a;
    MemberB_088a39c8 member_b0;
    MemberB_088a39c8 member_b1;
    MemberC_088a39c8 member_c0;
    MemberC_088a39c8 member_c1;
    MemberC_088a39c8 member_c2;
    MemberC_088a39c8 member_c3;
    Holder_088a39c8 holder_1;
    Holder_088a39c8 holder_2;
    unsigned char pad_110[4];
    MemberD_088a39c8 member_d;

    ~Obj_088a39c8();
};

Obj_088a39c8::~Obj_088a39c8()
{
    vtable = DAT_08bb2278;
}

// Near miss: 624/624 bytes, 0 instructions differ (16 words differ only in s4/s5 register swap on MemberB and MemberC vtable vs inner_vt).
// Ruled out: array members (must be unrolled member_b0/b1, member_c0..c3); MemberBase + Inner inheritance (fixes s4/s5 but swaps s0/s1); swapping vtable/inner_vt assignment order in MemberB/C (tested all 16 combinations via slot.py var, best stays 16 words).
// Untried: template<...> Member class, extern char DAT_...[] declarations, or inline destroy_ptr(void *) helper inside Member.
// near miss from lane ad1227-b02 (unreviewed)
