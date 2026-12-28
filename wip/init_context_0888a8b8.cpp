/* LBPMATCH module=EBOOT.BIN start=0x0888a8b8 end=0x0888a938 symbol=FUN_0888a8b8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
struct Ctx_0888a8b8 {
    int unk_00;
    int unk_04;
    bool unk_08;
    bool unk_09;
    bool unk_0a;
    char unk_0b[69];
    int unk_50;
    int unk_54;
    int unk_58;
    bool unk_5c;
    bool unk_5d;
    char unk_5e[1114];
    int unk_4b8;
    int unk_4bc;
    int unk_4c0;
    int unk_4c4;
    int unk_4c8;
    int unk_4cc;
    int unk_4d0;
    int unk_4d4;
    bool unk_4d8;
    bool unk_4d9;
};
extern unsigned char DAT_08bdb1fd;
extern Ctx_0888a8b8 *DAT_08bedd40;
extern bool DAT_08bee0e0;

extern "C" void FUN_0888a8b8(Ctx_0888a8b8 *self)
{
    self->unk_5d = true;
    self->unk_0a = false;
    self->unk_09 = false;
    self->unk_08 = false;
    self->unk_5c = false;
    self->unk_4d9 = false;
    DAT_08bedd40 = self;
    self->unk_50 = -1;
    self->unk_54 = 0;
    self->unk_4b8 = 0;
    self->unk_58 = 0;
    self->unk_4c0 = 0;
    self->unk_4c4 = 0;
    self->unk_4bc = 0;
    self->unk_00 = 0;
    self->unk_04 = 0;
    self->unk_4d4 = 0;
    if (DAT_08bdb1fd)
        self->unk_4c8 = 0;
    else
        self->unk_4c8 = 1;
    self->unk_4d8 = false;
    self->unk_4cc = 0;
    DAT_08bee0e0 = false;
}
// 2 words: stores of +0x50 (-1) and +0x54 (0) swapped; tried order, types, volatile, profiles.
// near miss from lane ad1227-s02 (unreviewed)
