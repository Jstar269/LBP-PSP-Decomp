/* LBPMATCH module=EBOOT.BIN start=0x08a87e34 end=0x08a87ee0 symbol=FUN_08a87e34 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct LinkParams_08a87e34 {
    void *vtable;
    char pad_04[8];
    int kind;
    char pad_10[0x70];
    float unk_80;
    float unk_84;
    float unk_88;
    char pad_8c[8];
    float unk_94;
    float unk_98;
    float unk_9c;
    char pad_a0[4];
    int unk_a4;
    int unk_a8;
    float unk_ac;
    float unk_b0;
    unsigned flags;
    char pad_b8[0x28];
    int unk_e0;
    int unk_e4;
};
extern char DAT_08bc33f8[];
extern "C" void FUN_08a0ae2c(LinkParams_08a87e34 *, int, int, bool, float);

extern "C" void FUN_08a87e34(LinkParams_08a87e34 *self, int first, int second, bool option,
                         float value, float offset, float extent)
{
    FUN_08a0ae2c(self, first, second, option, extent);
    self->unk_80 = value;
    self->unk_84 = value;
    self->unk_94 = 0.0f;
    self->unk_98 = 0.0f;
    self->unk_9c = 0.0f;
    self->unk_88 = 0.0f;
    self->unk_a8 = 2;
    self->unk_e4 = 0;
    self->unk_a4 = 2;
    self->unk_b0 = -extent;
    self->vtable = DAT_08bc33f8;
    self->kind = 11;
    self->flags = (self->flags & ~6u) | 6;
    self->unk_e0 = 0;
    self->unk_ac = offset;
}
