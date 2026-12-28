/* LBPMATCH module=EBOOT.BIN start=0x0896e6c4 end=0x0896e950 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bf0398 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/static_init_08804948.cpp; unverified fix2 exact match verified (Codex); names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
extern "C" void FUN_08adb8a4(void *p);

struct Block_0896e6c4 {
    void *p;
    int f4;
    int f8;
    int fc;
    int f10;
    char f14;
};

struct FlagEntry_0896e6c4 {
    unsigned char flag;
    unsigned char pad[7];
};

extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08be83e0;
extern Block_0896e6c4 DAT_08be8430, DAT_08be8418, DAT_08be8400;
extern FlagEntry_0896e6c4 DAT_08bdb86c[];

template <class T> inline T dyn(T v) { return v; }

inline unsigned build_mask_0896e6c4()
{
    int i = 1;
    unsigned mask = 0;
    FlagEntry_0896e6c4 *p = DAT_08bdb86c;
    for (; i < 20; ++i, ++p) {
        if (p->flag != 0)
            mask |= 1u << i;
    }
    return mask;
}

float DAT_08bf03b4 = dyn(-3.40282347e38f);
int DAT_08bf03b0 = dyn(9);
int DAT_08bf03ac = dyn(0xd);
int DAT_08bf03a8 = dyn(0x19);
int DAT_08bf03a4 = dyn(6);
int DAT_08bf03a0 = dyn(0xf);
int DAT_08bf039c = dyn(0xf);
unsigned DAT_08bf0398 = build_mask_0896e6c4();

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
