/* LBPMATCH module=EBOOT.BIN start=0x08a93684 end=0x08a938d4 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf7758 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/static_init_089f8e28.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
extern "C" void FUN_08adb8a4(void *p);
struct Block_08a93684 { void *p; int unk_04; int unk_08; int unk_0c; int unk_10; char unk_14; };
extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08be83e0;
extern Block_08a93684 DAT_08be8430, DAT_08be8418, DAT_08be8400;
template <class T> inline T dyn(T v) { return v; }
float DAT_08bf7770 = dyn(-3.40282347e38f);
int DAT_08bf776c = dyn(9);
int DAT_08bf7768 = dyn(0xd);
int DAT_08bf7764 = dyn(0x19);
int DAT_08bf7760 = dyn(6);
int DAT_08bf775c = dyn(0xf);
int DAT_08bf7758 = dyn(0xf);
#define HOLDER(N, COUNT, DATA) \
struct N { N() { if (++COUNT == 1) { DATA.unk_08 = 0; DATA.unk_0c = 0; DATA.unk_10 = 0; DATA.unk_04 = 0; DATA.p = 0; DATA.unk_14 = 0; } } \
           ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } };
HOLDER(H0_08a93684, DAT_08be83f0, DAT_08be8430)
HOLDER(H1_08a93684, DAT_08be83e8, DAT_08be8418)
HOLDER(H2_08a93684, DAT_08be83e0, DAT_08be8400)
static H0_08a93684 h0;
static H1_08a93684 h1;
static H2_08a93684 h2;
