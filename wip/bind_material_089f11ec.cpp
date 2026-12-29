/* LBPMATCH module=EBOOT.BIN start=0x089f11ec end=0x089f129c symbol=FUN_089f11ec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Size_089f11ec { unsigned char unk_00[4]; int unk_04; };
struct Material_089f11ec {
    char unk_00[16];
    struct Size_089f11ec unk_10;
    void (*unk_18)(void);
    char unk_1c[12];
    int unk_28, unk_2c, unk_30, unk_34;
};
struct Target_089f11ec {
    virtual void unk_00();
    virtual void unk_04();
    virtual void unk_08();
    virtual void unk_0c();
    virtual void unk_10();
    virtual void unk_14();
    virtual void unk_18(Size_089f11ec *, int *, int, int);
};
struct TargetHandle_089f11ec {
    Target_089f11ec *ptr;
    Target_089f11ec *operator->() const { return ptr; }
    Target_089f11ec *get() const { return ptr; }
};
struct Binder_089f11ec { char unk_00[36]; TargetHandle_089f11ec unk_24; };
extern "C" void FUN_089f1a64(int);
extern "C" int FUN_089f19c0(int);
extern "C" void FUN_089ef534(TargetHandle_089f11ec *, void (*)(void));
extern "C" void FUN_089eea3c(void);
extern "C" void FUN_089f0fb8(Binder_089f11ec *, void (*)(void));

struct Handle_089f11ec {
    Material_089f11ec *ptr;
    Material_089f11ec *operator->() const { return ptr; }
};
static inline void send(TargetHandle_089f11ec &target, const Material_089f11ec *m)
{
    Size_089f11ec size = m->unk_10;
    int value = m->unk_2c;
    target->unk_18(&size, &value, m->unk_28, m->unk_34 == 0);
}

extern "C" void FUN_089f11ec(Handle_089f11ec &material, Binder_089f11ec *binder)
{
    TargetHandle_089f11ec &target = binder->unk_24;
    Size_089f11ec size = material->unk_10;
    int value = material->unk_2c;
    target->unk_18(&size, &value, material->unk_28, material->unk_34 == 0);
    FUN_089f1a64(27);
    FUN_089ef534(&target, material->unk_18);
    FUN_089f19c0(27);
    FUN_089eea3c();
    FUN_089f0fb8(binder, material->unk_18);
}
// 45/44 words, 34 differ: s0 and s1 are exchanged (retail keeps the material in s0, the binder in s1) and the target goes through t0
// into a0, where retail loads it into a0 at once. Ruled out: function table in C, virtual method, target taken through a pointer, a
// reference or a handle class, the material once or anew for every field, all orders of the arguments, gcc404xs-O2, gcc402x-Os, gcc410-Os.
// near miss from lane ad1227-s08 (unreviewed)
