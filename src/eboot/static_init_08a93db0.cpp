/* LBPMATCH module=EBOOT.BIN start=0x08a93db0 end=0x08a94000 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf7790 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sd, GPT-6.3 Astra), after src/eboot/static_init_089f8e28.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
extern "C" void FUN_08adb8a4(void *p);
#include "lbp/static_init_block.h"
extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08be83e0;
extern StaticInitBlock DAT_08be8430, DAT_08be8418, DAT_08be8400;
template <class T> inline T dyn(T v) { return v; }
float DAT_08bf77a8 = dyn(-3.40282347e38f);
int DAT_08bf77a4 = dyn(9);
int DAT_08bf77a0 = dyn(0xd);
int DAT_08bf779c = dyn(0x19);
int DAT_08bf7798 = dyn(6);
int DAT_08bf7794 = dyn(0xf);
int DAT_08bf7790 = dyn(0xf);
#define HOLDER(N, COUNT, DATA) \
struct N { N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
           ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } };
HOLDER(Holder0_08a93db0, DAT_08be83f0, DAT_08be8430)
HOLDER(Holder1_08a93db0, DAT_08be83e8, DAT_08be8418)
HOLDER(Holder2_08a93db0, DAT_08be83e0, DAT_08be8400)
static Holder0_08a93db0 h0;
static Holder1_08a93db0 h1;
static Holder2_08a93db0 h2;
