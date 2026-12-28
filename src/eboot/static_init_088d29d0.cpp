/* LBPMATCH module=EBOOT.BIN start=0x088d29d0 end=0x088d2ec0 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08beecb8 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/static_init_088cbb34.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
#include "lbp/static_init_block.h"

struct InitData_088d29d0 {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
};

extern "C" void FUN_08adb8a4(void *p);
extern "C" const char *FUN_08882764();

extern unsigned long long DAT_08be83e8, DAT_08be83f0, DAT_08beda60, DAT_08bedbb8, DAT_08bedbb0, DAT_08bedbc0, DAT_08be83e0;
extern StaticInitBlock DAT_08be8418, DAT_08be8430, DAT_08bedae0, DAT_08bedbe0, DAT_08bedbc8, DAT_08bedbf8, DAT_08be8400;
extern InitData_088d29d0 DAT_08bee778;

template <class T> inline T dyn(T v) { return v; }
float DAT_08beecd0 = dyn(-3.40282347e38f);
int DAT_08beeccc = dyn(9);
int DAT_08beecc8 = dyn(0xd);
int DAT_08beecc4 = dyn(0x19);
int DAT_08beecc0 = dyn(6);
int DAT_08beecbc = dyn(0xf);
int DAT_08beecb8 = dyn(0xf);

struct CopyInit_088d29d0 {
    CopyInit_088d29d0() {
        __builtin_memcpy(&DAT_08bee778, FUN_08882764(), 20);
    }
};

#define HOLDER(N, COUNT, DATA) \
struct N { N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
           ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } };

HOLDER(H0, DAT_08be83e8, DAT_08be8418)
HOLDER(H1, DAT_08be83f0, DAT_08be8430)
HOLDER(H2, DAT_08beda60, DAT_08bedae0)
HOLDER(H3, DAT_08bedbb8, DAT_08bedbe0)
HOLDER(H4, DAT_08bedbb0, DAT_08bedbc8)
HOLDER(H5, DAT_08bedbc0, DAT_08bedbf8)
HOLDER(H6, DAT_08be83e0, DAT_08be8400)

static CopyInit_088d29d0 c0;
static H0 h0;
static H1 h1;
static H2 h2;
static H3 h3;
static H4 h4;
static H5 h5;
static H6 h6;
