/* LBPMATCH module=EBOOT.BIN start=0x089258dc end=0x0892649c symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bef7a8 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/static_init_08959f44.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
#include "lbp/static_init_block.h"

extern "C" {
    void FUN_08adb8a4(void *p);
    void FUN_08ae4704(void *p);
    void FUN_08ae46f4(void *p);
    void FUN_08ae451c(void *p);
    void FUN_08ae4438(void *p);
}

struct InitObjA_089258dc {
    char unk_00[0xac];

    InitObjA_089258dc() { FUN_08ae4704(this); }
    ~InitObjA_089258dc() { FUN_08ae46f4(this); }
};

struct InitObjB_089258dc {
    char unk_00[0x1c];

    InitObjB_089258dc() { FUN_08ae451c(this); }
    ~InitObjB_089258dc() { FUN_08ae4438(this); }
};

extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08bedeb0, DAT_08bedeb8, DAT_08beda40, DAT_08bedb30, DAT_08bede20, DAT_08bee480, DAT_08beedb8, DAT_08bef798, DAT_08bef790, DAT_08bef788, DAT_08be83e0, DAT_08bef780, DAT_08beda48, DAT_08bef778, DAT_08bef770, DAT_08beedb0, DAT_08beda58;
extern StaticInitBlock DAT_08be8430, DAT_08be8418, DAT_08bedec0, DAT_08beded8, DAT_08beda80, DAT_08bedb38, DAT_08bede28, DAT_08bee488, DAT_08beee28, DAT_08bef858, DAT_08bef840, DAT_08bef828, DAT_08be8400, DAT_08bef810, DAT_08beda98, DAT_08bef7f8, DAT_08bef7e0, DAT_08beee10, DAT_08bedac8;

template <class T> inline T dyn(T v) { return v; }

int DAT_08bef884 = dyn(9);
int DAT_08bef880 = dyn(0xd);
int DAT_08bef87c = dyn(0x19);
int DAT_08bef878 = dyn(6);
int DAT_08bef874 = dyn(0xf);
int DAT_08bef870 = dyn(0xf);
InitObjA_089258dc DAT_08bef7c4;
InitObjB_089258dc DAT_08bef7a8;

#define HOLDER(N, COUNT, DATA) \
struct N { \
    N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
    ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } \
};

HOLDER(H0, DAT_08be83f0, DAT_08be8430)
HOLDER(H1, DAT_08be83e8, DAT_08be8418)
HOLDER(H2, DAT_08bedeb0, DAT_08bedec0)
HOLDER(H3, DAT_08bedeb8, DAT_08beded8)
HOLDER(H4, DAT_08beda40, DAT_08beda80)
HOLDER(H5, DAT_08bedb30, DAT_08bedb38)
HOLDER(H6, DAT_08bede20, DAT_08bede28)
HOLDER(H7, DAT_08bee480, DAT_08bee488)
HOLDER(H8, DAT_08beedb8, DAT_08beee28)
HOLDER(H9, DAT_08bef798, DAT_08bef858)
HOLDER(H10, DAT_08bef790, DAT_08bef840)
HOLDER(H11, DAT_08bef788, DAT_08bef828)
HOLDER(H12, DAT_08be83e0, DAT_08be8400)
HOLDER(H13, DAT_08bef780, DAT_08bef810)
HOLDER(H14, DAT_08beda48, DAT_08beda98)
HOLDER(H15, DAT_08bef778, DAT_08bef7f8)
HOLDER(H16, DAT_08bef770, DAT_08bef7e0)
HOLDER(H17, DAT_08beedb0, DAT_08beee10)
HOLDER(H18, DAT_08beda58, DAT_08bedac8)

static H0 h0;
static H1 h1;
static H2 h2;
static H3 h3;
static H4 h4;
static H5 h5;
static H6 h6;
static H7 h7;
static H8 h8;
static H9 h9;
static H10 h10;
static H11 h11;
static H12 h12;
static H13 h13;
static H14 h14;
static H15 h15;
static H16 h16;
static H17 h17;
static H18 h18;
