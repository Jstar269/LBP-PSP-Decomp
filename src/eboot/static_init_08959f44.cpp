/* LBPMATCH module=EBOOT.BIN start=0x08959f44 end=0x0895a4e8 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08befac8 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/static_init_08839dec.cpp; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
extern "C" {
    void FUN_08adb8a4(void *p);
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
}
extern int DAT_08bef8f4;

struct RefObj_08959f44 {
    void (**vtable)(RefObj_08959f44 *);
    int count;
};

struct RefHandle_08959f44 {
    RefObj_08959f44 *p;

    RefHandle_08959f44() : p(0) {}
    ~RefHandle_08959f44()
    {
        RefObj_08959f44 *obj = p;
        if (obj) {
            FUN_08ad3088(&DAT_08bef8f4);
            int c = --obj->count;
            FUN_08ad2810(&DAT_08bef8f4);
            if (c == 0)
                obj->vtable[2](obj);
        }
    }
};

struct Block_08959f44 {
    void *p;
    int f4;
    int f8;
    int fc;
    int f10;
    char f14;
};

extern unsigned long long DAT_08be83f0, DAT_08be83e8, DAT_08beda60, DAT_08bedbb8, DAT_08bedbb0, DAT_08bedbc0, DAT_08be83e0, DAT_08beedb0;
extern Block_08959f44 DAT_08be8430, DAT_08be8418, DAT_08bedae0, DAT_08bedbe0, DAT_08bedbc8, DAT_08bedbf8, DAT_08be8400, DAT_08beee10;

template <class T> inline T dyn(T v) { return v; }

float DAT_08befaec = dyn(-3.40282347e38f);
int DAT_08befae8 = dyn(9);
int DAT_08befae4 = dyn(0xd);
int DAT_08befae0 = dyn(0x19);
int DAT_08befadc = dyn(6);
int DAT_08befad8 = dyn(0xf);
int DAT_08befad4 = dyn(0xf);
int pad_08befad0;
int pad_08befacc;
RefHandle_08959f44 DAT_08befac8;

#define HOLDER(N, COUNT, DATA) \
struct N { \
    N() { if (++COUNT == 1) { DATA.f8 = 0; DATA.fc = 0; DATA.f10 = 0; DATA.f4 = 0; DATA.p = 0; DATA.f14 = 0; } } \
    ~N() { if (--COUNT == 0 && DATA.p != 0) FUN_08adb8a4(DATA.p); } \
};

HOLDER(H0, DAT_08be83f0, DAT_08be8430)
HOLDER(H1, DAT_08be83e8, DAT_08be8418)
HOLDER(H2, DAT_08beda60, DAT_08bedae0)
HOLDER(H3, DAT_08bedbb8, DAT_08bedbe0)
HOLDER(H4, DAT_08bedbb0, DAT_08bedbc8)
HOLDER(H5, DAT_08bedbc0, DAT_08bedbf8)
HOLDER(H6, DAT_08be83e0, DAT_08be8400)
HOLDER(H7, DAT_08beedb0, DAT_08beee10)

static H0 h0;
static H1 h1;
static H2 h2;
static H3 h3;
static H4 h4;
static H5 h5;
static H6 h6;
static H7 h7;
