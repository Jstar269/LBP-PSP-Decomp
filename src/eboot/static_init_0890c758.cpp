/* LBPMATCH module=EBOOT.BIN start=0x0890c758 end=0x0890c9c0 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bef170 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/static_init_08804948.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
extern "C" void FUN_08adb8a4(void *p);

struct Block_0890c758 {
    void *p;
    int f4;
    int f8;
    int fc;
    int f10;
    char f14;
};

extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08be83e0;
extern Block_0890c758 DAT_08be8430, DAT_08be8418, DAT_08be8400;
extern float DAT_08bdb5c8;
extern const float DAT_08bab5c8;

template <class T> inline T dyn(T v) { return v; }

float DAT_08bef18c = dyn(-3.40282347e38f);
int DAT_08bef188 = dyn(9);
int DAT_08bef184 = dyn(0xd);
int DAT_08bef180 = dyn(0x19);
int DAT_08bef17c = dyn(6);
int DAT_08bef178 = dyn(0xf);
int DAT_08bef174 = dyn(0xf);
float DAT_08bef170 = DAT_08bdb5c8 * DAT_08bab5c8;

#define HOLDER(N, COUNT, DATA) \
struct N { \
    N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
    ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } \
};

HOLDER(H0, DAT_08be83f0, DAT_08be8430)
HOLDER(H1, DAT_08be83e8, DAT_08be8418)
HOLDER(H2, DAT_08be83e0, DAT_08be8400)

static H0 h0;
static H1 h1;
static H2 h2;
