/* LBPMATCH module=EBOOT.BIN start=0x08969f6c end=0x08969ffc symbol=FUN_08969f6c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5), in the form that fits the notes of wip/FUN_08969f6c.c; not compared with the retail code yet; names and types await human review. */
extern unsigned *DAT_08bf0380;

struct Rec {
    int a;
    int b;
    unsigned c;
    int d;
};

struct CmdList {
    unsigned *base;
    unsigned *cur;
    unsigned cap;

    void put(unsigned command) { *cur++ = command; }
    /* BASE takes address bits 24..27, CALL the low 24 bits. */
    void call(unsigned address)
    {
        put(0x10000000 | (((address & 0x0fffffff) >> 24) << 16));
        put(0x0a000000 | (address & 0xffffff));
    }
};

struct A {
    char pad[44];
    CmdList *w;
};

struct Bw {
    Rec recs[2];
    int pad[2];
    int idx;
    unsigned *p;

    Rec &current() { return recs[idx]; }
};

extern "C" void FUN_08969dac(A *a);
extern "C" void FUN_08968e00(A *a, Bw *b);

extern "C" void FUN_08969f6c(A *a, Bw *b)
{
    b->current().c = *DAT_08bf0380;
    FUN_08969dac(a);
    a->w->call(*b->p);
    FUN_08968e00(a, b);
}
// The two command words come out in order when the cursor moves with each write (or after both), not before them.
// The base-first addu of recs[idx] comes from an accessor that returns a reference to the record.
