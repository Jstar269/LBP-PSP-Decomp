/* LBPMATCH module=EBOOT.BIN start=0x0895f9c4 end=0x0895faa0 symbol=FUN_0895f9c4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/set_name_0894dab8.c; exact match verified; names and types await human review. */
struct Obj_0895f9c4 {
    char pad_00[4];
    unsigned char f4;
    char pad_05;
    unsigned char f6;
    char pad_07[3];
    unsigned char f10;
    char pad_0b[101];
    int mode;
};

extern "C" {
    void FUN_0895eb74(Obj_0895f9c4 *o, unsigned a, unsigned b, int c);
    void FUN_0895f4f0(Obj_0895f9c4 *o, unsigned a, unsigned b, int c);
}

extern "C" void FUN_0895f9c4(Obj_0895f9c4 *o, unsigned short a, unsigned short b, int mode, int c, unsigned char d)
{
    if (o->f6 == 0)
        return;
    o->f10 = 1;
    o->f4 = d;
    o->f6 = 0;
    o->mode = mode;
    switch (mode) {
    case 1:
        FUN_0895eb74(o, a, b, c);
        break;
    case 2:
        FUN_0895f4f0(o, a, b, c);
        break;
    case 4:
        FUN_0895eb74(o, a, b, c);
        FUN_0895f4f0(o, a, b, c);
        break;
    }
}
