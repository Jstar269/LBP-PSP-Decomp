/* LBPMATCH module=EBOOT.BIN start=0x0892138c end=0x08921444 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/static_init_08849ee8.cpp; exact match verified; names and types await human review. */
extern "C" void FUN_08adb8a4(void *p);

struct Block_0892138c {
    void *p;
    int f4;
    int f8;
    int fc;
    int f10;
    char f14;
};

extern unsigned long long DAT_08beda50;
extern Block_0892138c DAT_08bedab0;

struct Holder_0892138c {
    Holder_0892138c()
    {
        if (++DAT_08beda50 == 1) {
            DAT_08bedab0.f8 = 0;
            DAT_08bedab0.fc = 0;
            DAT_08bedab0.f10 = 0;
            DAT_08bedab0.f4 = 0;
            DAT_08bedab0.p = 0;
            DAT_08bedab0.f14 = 0;
        }
    }
    ~Holder_0892138c()
    {
        if (--DAT_08beda50 == 0 && DAT_08bedab0.p != 0)
            FUN_08adb8a4(DAT_08bedab0.p);
    }
};

static Holder_0892138c h1;
