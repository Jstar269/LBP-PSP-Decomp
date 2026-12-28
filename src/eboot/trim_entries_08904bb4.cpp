/* LBPMATCH module=EBOOT.BIN start=0x08904bb4 end=0x08904c40 symbol=FUN_08904bb4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sb, Gemini 4 Neon), after src/eboot/FUN_089054dc_089054dc.cpp; exact match verified; names and types await human review. */
struct Alloc_08904bb4 {
    int start;
    int cur;
    int end;
};

struct Entry_08904bb4 {
    int pad[6];
    void *f18;
};

extern "C" {
    extern Alloc_08904bb4 *DAT_08bdc188;
    void FUN_08a26bec(void **, void *, void *, int);
}

extern "C" void FUN_08904bb4(Entry_08904bb4 *entries)
{
    Alloc_08904bb4 *a = DAT_08bdc188;
    if (a->end - (a->cur != 0 ? a->cur - a->start : 0) > 0x6000) {
        for (int i = 0; i < 12; i++) {
            if (entries[i].f18 != 0)
                FUN_08a26bec(&entries[i].f18, 0, 0, 0);
        }
    }
}
