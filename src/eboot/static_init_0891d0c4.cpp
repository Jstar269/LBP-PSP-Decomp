/* LBPMATCH module=EBOOT.BIN start=0x0891d0c4 end=0x0891d17c symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/static_init_0886c79c.cpp (lbpclone.py tag c23): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22fb, Gemini 4 Neon); exact match verified; names and types await human review. */
extern "C" void FUN_08adb8a4(void *p);

struct Block_0891d0c4 {
    void *p;
    int unk_04;
    int unk_08;
    int unk_0c;
    int unk_10;
    char unk_14;
};

extern unsigned long long DAT_08bef668;
extern Block_0891d0c4 DAT_08bef670;

struct Holder_0891d0c4 {
    Holder_0891d0c4() {
        if (++DAT_08bef668 == 1) {
            DAT_08bef670.unk_08 = 0;
            DAT_08bef670.unk_0c = 0;
            DAT_08bef670.unk_10 = 0;
            DAT_08bef670.unk_04 = 0;
            DAT_08bef670.p = 0;
            DAT_08bef670.unk_14 = 0;
        }
    }
    ~Holder_0891d0c4() {
        if (--DAT_08bef668 == 0 && DAT_08bef670.p != 0) {
            FUN_08adb8a4(DAT_08bef670.p);
        }
    }
};

static Holder_0891d0c4 s_holder;
