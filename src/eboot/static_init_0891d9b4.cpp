/* LBPMATCH module=EBOOT.BIN start=0x0891d9b4 end=0x0891db44 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bef68c */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/static_init_08840ce4.cpp; exact match verified; names and types await human review. */
extern "C" {
    void FUN_08adb8a4(void *p);
    void FUN_0894a210(void *p);
    void FUN_0894a250(void *p);
}

struct Obj_0891d9b4 {
    int unk_00;
    Obj_0891d9b4() { FUN_0894a210(this); }
    ~Obj_0891d9b4() { FUN_0894a250(this); }
};

struct Block_0891d9b4 {
    void *p;
    int f4;
    int f8;
    int fc;
    int f10;
    char f14;
};

extern unsigned long long DAT_08bef668, DAT_08be83e0;
extern Block_0891d9b4 DAT_08bef670, DAT_08be8400;

Obj_0891d9b4 DAT_08bef68c;

#define HOLDER(N, COUNT, DATA) \
struct N { \
    N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
    ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } \
};

HOLDER(H0, DAT_08bef668, DAT_08bef670)
HOLDER(H1, DAT_08be83e0, DAT_08be8400)

static H0 h0;
static H1 h1;
