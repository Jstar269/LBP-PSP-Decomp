/* LBPMATCH module=EBOOT.BIN start=0x088625e8 end=0x08862648 symbol=FUN_088625e8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
extern "C" void _ZN13Base_088794c4C2EPvPFvvEi(void *self, void *owner, void (*fn)(), int mode);
extern "C" void FUN_08861d7c(void);
extern "C" void FUN_088622a4(void *p);
extern void *DAT_08bafb98[];
extern void *DAT_08bafbd0[];

struct Obj_088625e8 {
    void **vt0;
    char pad_04[8];
    void **vt1;
    char pad_10[184];
    int state;
    int unk_cc;
    long long unk_d0;
    char sub_d8[1];
};

extern "C" void FUN_088625e8(Obj_088625e8 *self, void *owner)
{
    _ZN13Base_088794c4C2EPvPFvvEi(self, owner, FUN_08861d7c, 3);
    self->vt0 = DAT_08bafb98;
    self->unk_d0 = 0;
    self->vt1 = DAT_08bafbd0;
    self->state = 0;
    FUN_088622a4(self->sub_d8);
}
