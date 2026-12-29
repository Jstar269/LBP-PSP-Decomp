/* LBPMATCH module=EBOOT.BIN start=0x088a3c38 end=0x088a3eb0 symbol=FUN_088a3c38 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b02, Antigravity, Gemini 4 Helium); near miss, NOT exact (632/632 bytes, s0/s1 swapped); names and types await human review. */
extern "C" void FUN_08a9e0c4(void *);
extern "C" void FUN_08a9e0cc(void *);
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

struct InnerBase_088a3c38 {
    void **vtable;
    int unk_04;
    void *ptr_08;
    int unk_0c;

    ~InnerBase_088a3c38() { vtable = DAT_08bb22e8; }
};

struct MemberBaseA_088a3c38 {
    void **vtable;
    unsigned char flag_04;
    unsigned char pad_05[7];
    ~MemberBaseA_088a3c38()
    {
        unsigned char flag = flag_04;
        vtable = DAT_08bb2410;
        if (flag != 0)
            DAT_08bee3f0 = 0;
    }
};

struct MemberA_088a3c38 : MemberBaseA_088a3c38 {
    struct Inner : InnerBase_088a3c38 {
        ~Inner()
        {
            vtable = DAT_08bb23f0;
            if (ptr_08 != 0)
                FUN_08a9e0c4(ptr_08);
        }
    };
    Inner inner;
    ~MemberA_088a3c38() { vtable = DAT_08bb23d0; }
};

struct MemberBaseB_088a3c38 {
    void **vtable;
    unsigned char flag_04;
    unsigned char pad_05[7];
    ~MemberBaseB_088a3c38()
    {
        unsigned char flag = flag_04;
        vtable = DAT_08bb23b8;
        if (flag != 0)
            DAT_08bee3e8 = 0;
    }
};

struct MemberB_088a3c38 : MemberBaseB_088a3c38 {
    struct Inner : InnerBase_088a3c38 {
        ~Inner()
        {
            vtable = DAT_08bb2398;
            if (ptr_08 != 0)
                FUN_08a9e0c4(ptr_08);
        }
    };
    Inner inner;
    ~MemberB_088a3c38() { vtable = DAT_08bb2378; }
};

struct MemberBaseC_088a3c38 {
    void **vtable;
    unsigned char flag_04;
    unsigned char pad_05[7];
    ~MemberBaseC_088a3c38()
    {
        unsigned char flag = flag_04;
        vtable = DAT_08bb2360;
        if (flag != 0)
            DAT_08bee3e0 = 0;
    }
};

struct MemberC_088a3c38 : MemberBaseC_088a3c38 {
    struct Inner : InnerBase_088a3c38 {
        ~Inner()
        {
            vtable = DAT_08bb2340;
            if (ptr_08 != 0)
                FUN_08a9e0c4(ptr_08);
        }
    };
    Inner inner;
    ~MemberC_088a3c38() { vtable = DAT_08bb2320; }
};

struct Holder_088a3c38 {
    int unk[8];
    ~Holder_088a3c38() { FUN_088a0adc(this); }
};

struct MemberBaseD_088a3c38 {
    void **vtable;
    unsigned char flag_04;
    unsigned char pad_05[7];
    ~MemberBaseD_088a3c38()
    {
        unsigned char flag = flag_04;
        vtable = DAT_08bb2308;
        if (flag != 0)
            DAT_08bee3d8 = 0;
    }
};

struct MemberD_088a3c38 : MemberBaseD_088a3c38 {
    struct Inner : InnerBase_088a3c38 {
        ~Inner()
        {
            vtable = DAT_08bb22c8;
            if (ptr_08 != 0)
                FUN_08a9e0c4(ptr_08);
        }
    };
    Inner inner;
    ~MemberD_088a3c38() { vtable = DAT_08bb22a8; }
};

struct Base_088a3c38 {
    void **vtable;
    int unk_04;
    int unk_08;
    ~Base_088a3c38() { FUN_0889be08(this); }
};

struct Obj_088a3c38 : Base_088a3c38 {
    MemberA_088a3c38 member_a;
    MemberB_088a3c38 member_b0;
    MemberB_088a3c38 member_b1;
    MemberC_088a3c38 member_c0;
    MemberC_088a3c38 member_c1;
    MemberC_088a3c38 member_c2;
    MemberC_088a3c38 member_c3;
    Holder_088a3c38 holder_1;
    Holder_088a3c38 holder_2;
    unsigned char pad_110[4];
    MemberD_088a3c38 member_d;

    inline ~Obj_088a3c38() { vtable = DAT_08bb2278; }
};

extern "C" void FUN_088a3c38(Obj_088a3c38 *self)
{
    self->~Obj_088a3c38();
    FUN_08a9e0cc(self);
}

// Near miss: 632/632 bytes, 52 instructions differ (s0/s1 register swap caused by MemberBase/Inner). Twin of 0x088a39c8 plus tail call FUN_08a9e0cc(self).
// Ruled out: virtual ~Obj_088a3c38() (emits _ZTV); shared Member::destroy(vt0, vti, vt1, global) helper (hoists s5 = vt1).
// Next: copy exact MemberA..D_088a39c8 shape once 0x088a39c8 closes its s4/s5 swap.
// near miss from lane ad1227-b02 (unreviewed)
