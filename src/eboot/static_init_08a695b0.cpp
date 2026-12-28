/* LBPMATCH module=EBOOT.BIN start=0x08a695b0 end=0x08a6984c symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf70bc rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/static_init_089ed434.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
extern "C" void FUN_08adb8a4(void *p);
extern "C" void FUN_08a9e0cc(void *p);
extern "C" void FUN_08a693e0(void *p, int n);
struct Block { void *p; int f4; int f8; int fc; int f10; char f14; };
struct ExtraObj_08a695b0 {
    void *p;
    int f4;
    int f8;
    char fc;
    int f10;
    int pad14;
    ExtraObj_08a695b0()
    {
        p = 0;
        f4 = 0;
        f8 = 0;
        fc = 0;
        f10 = 0;
        FUN_08a693e0(this, 128);
    }
    ~ExtraObj_08a695b0()
    {
        if (p != 0)
            FUN_08a9e0cc(p);
    }
};
extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08be83e0;
extern Block DAT_08be8430, DAT_08be8418, DAT_08be8400;
template <class T> inline T dyn(T v) { return v; }
float DAT_08bf70ec = dyn(-3.40282347e38f);
int DAT_08bf70e8 = dyn(9);
int DAT_08bf70e4 = dyn(0xd);
int DAT_08bf70e0 = dyn(0x19);
int DAT_08bf70dc = dyn(6);
int DAT_08bf70d8 = dyn(0xf);
int DAT_08bf70d4 = dyn(0xf);
ExtraObj_08a695b0 DAT_08bf70bc;
#define HOLDER(N, COUNT, DATA) \
struct N { N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
           ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } };
HOLDER(H0, DAT_08be83f0, DAT_08be8430)
HOLDER(H1, DAT_08be83e8, DAT_08be8418)
HOLDER(H2, DAT_08be83e0, DAT_08be8400)
static H0 h0;
static H1 h1;
static H2 h2;
