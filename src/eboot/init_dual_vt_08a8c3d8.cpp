/* LBPMATCH module=EBOOT.BIN start=0x08a8c3d8 end=0x08a8c444 symbol=FUN_08a8c3d8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/FUN_08945068.cpp; exact match verified; names and types await human review. */
extern "C" {
    extern void *DAT_08bc96f8[];
    extern void *DAT_08bc984c[];
    void FUN_08a35b6c(void *, int, int, int);
    void FUN_08a9c014(void *);
}

struct Obj_08a8c3d8 {
    void **vt_00;
    unsigned char pad_004[0x248];
    void **vt_24c;
    unsigned char pad_250[0xa4];
    int unk_2f4;
    unsigned char unk_2f8;
    unsigned char pad_2f9[7];
    int str_300[6];
    int unk_318;
    unsigned char unk_31c;
    unsigned char pad_31d[3];
    int unk_320;
    int unk_324;
    int unk_328;
};

extern "C" void FUN_08a8c3d8(Obj_08a8c3d8 *self, int a1, int a2, int a3)
{
    FUN_08a35b6c(self, a1, a3, a2);
    self->vt_00 = DAT_08bc96f8;
    self->vt_24c = DAT_08bc984c;
    self->unk_2f4 = 0;
    self->unk_2f8 = 0;
    FUN_08a9c014(self->str_300);
    self->unk_318 = 0;
    self->unk_31c = 0;
    self->unk_320 = 0;
    self->unk_324 = 0;
    self->unk_328 = 0;
}
