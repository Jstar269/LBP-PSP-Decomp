/* LBPMATCH module=EBOOT.BIN start=0x0887bbec end=0x0887bc68 symbol=FUN_0887bbec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Pool_0887b830;
extern "C" void FUN_0885370c(void *, int);
extern "C" void FUN_0888b860(void *);
extern "C" void FUN_0887b830(Pool_0887b830 *, int, unsigned char);
extern unsigned DAT_08bef8f4;
extern "C" int FUN_08ad3088(void *);
extern "C" int FUN_08ad2810(void *);
struct Pool_0887b830 {
    char unk_00[24];
};
extern Pool_0887b830 DAT_08be8418;

struct Obj_0887bbec {
    char unk_00[44];
    int unk_2c;
    int unk_30;
    int unk_34;
    char member[4];
};
extern Obj_0887bbec *DAT_08bedc90;

extern "C" void FUN_0887bbec(Obj_0887bbec *self, int count)
{
    DAT_08bedc90 = self;
    FUN_0885370c(self, 0);
    self->unk_2c = 0;
    self->unk_30 = 0;
    self->unk_34 = 0;
    FUN_0888b860(self->member);
    FUN_08ad3088(&DAT_08bef8f4);
    FUN_0887b830(&DAT_08be8418, count, true);
    FUN_08ad2810(&DAT_08bef8f4);
}
