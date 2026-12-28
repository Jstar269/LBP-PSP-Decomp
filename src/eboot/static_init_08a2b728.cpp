/* LBPMATCH module=EBOOT.BIN start=0x08a2b728 end=0x08a2b9c0 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf6a28 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/static_init_089f8e28.cpp; unverified fix2 exact match verified (Codex); names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
extern "C" void FUN_08adb8a4(void *p);
extern "C" void FUN_088050b8(void *p);
struct Block { void *p; int f4; int f8; int fc; int f10; char f14; };
struct ExtraObj_08a2b728 {
    void *p;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    char f24;
    ExtraObj_08a2b728()
    {
        p = 0;
        f4 = 0;
        f8 = 0;
        fc = 0;
        f10 = 0;
        f14 = 0;
        f18 = 0;
        f1c = 0;
        f20 = 0;
        f24 = 0;
    }
    ~ExtraObj_08a2b728()
    {
        if (p != 0)
            FUN_088050b8(p);
    }
};
extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08be83e0;
extern Block DAT_08be8430, DAT_08be8418, DAT_08be8400;
template <class T> inline T dyn(T v) { return v; }
float DAT_08bf6a68 = dyn(-3.40282347e38f);
int DAT_08bf6a64 = dyn(9);
int DAT_08bf6a60 = dyn(0xd);
int DAT_08bf6a5c = dyn(0x19);
int DAT_08bf6a58 = dyn(6);
int DAT_08bf6a54 = dyn(0xf);
int DAT_08bf6a50 = dyn(0xf);
ExtraObj_08a2b728 DAT_08bf6a28;
#define HOLDER(N, COUNT, DATA) \
struct N { N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
           ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } };
HOLDER(H0, DAT_08be83f0, DAT_08be8430)
HOLDER(H1, DAT_08be83e8, DAT_08be8418)
HOLDER(H2, DAT_08be83e0, DAT_08be8400)
static H0 h0;
static H1 h1;
static H2 h2;
