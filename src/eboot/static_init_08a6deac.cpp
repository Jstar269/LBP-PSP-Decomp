/* LBPMATCH module=EBOOT.BIN start=0x08a6deac end=0x08a6e148 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf71f0 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/static_init_089ed434.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
extern "C" void FUN_08adb8a4(void *p);
extern "C" void FUN_08a6ee68(void *p, int n);
extern "C" void FUN_08a6eed0(void *p);
struct Block { void *p; int f4; int f8; int fc; int f10; char f14; };
struct PoolObj_08a6deac {
    int f0;
    int f4;
    PoolObj_08a6deac(int n) { FUN_08a6ee68(this, n); }
    ~PoolObj_08a6deac() { FUN_08a6eed0(this); }
};
extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08be83e0;
extern Block DAT_08be8430, DAT_08be8418, DAT_08be8400;
template <class T> inline T dyn(T v) { return v; }
float DAT_08bf7218 = dyn(-3.40282347e38f);
int DAT_08bf7214 = dyn(9);
int DAT_08bf7210 = dyn(0xd);
int DAT_08bf720c = dyn(0x19);
int DAT_08bf7208 = dyn(6);
int DAT_08bf7204 = dyn(0xf);
int DAT_08bf7200 = dyn(0xf);
PoolObj_08a6deac DAT_08bf71f8(400);
PoolObj_08a6deac DAT_08bf71f0(100);
#define HOLDER(N, COUNT, DATA) \
struct N { N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
           ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } };
HOLDER(H0, DAT_08be83f0, DAT_08be8430)
HOLDER(H1, DAT_08be83e8, DAT_08be8418)
HOLDER(H2, DAT_08be83e0, DAT_08be8400)
static H0 h0;
static H1 h1;
static H2 h2;
