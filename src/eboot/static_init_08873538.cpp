/* LBPMATCH module=EBOOT.BIN start=0x08873538 end=0x088735f0 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/static_init_0886c79c.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" void FUN_08adb8a4(void *p);

struct Block_08873538 {
    void *p;
    int unk_04;
    int unk_08;
    int unk_0c;
    int unk_10;
    char unk_14;
};

extern unsigned long long DAT_08be83e8;
extern Block_08873538 DAT_08be8418;

struct Holder_08873538 {
    Holder_08873538() {
        if (++DAT_08be83e8 == 1) {
            DAT_08be8418.unk_08 = 0;
            DAT_08be8418.unk_0c = 0;
            DAT_08be8418.unk_10 = 0;
            DAT_08be8418.unk_04 = 0;
            DAT_08be8418.p = 0;
            DAT_08be8418.unk_14 = 0;
        }
    }
    ~Holder_08873538() {
        if (--DAT_08be83e8 == 0 && DAT_08be8418.p != 0) {
            FUN_08adb8a4(DAT_08be8418.p);
        }
    }
};

static Holder_08873538 s_holder;
