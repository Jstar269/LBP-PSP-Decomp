/* LBPMATCH module=EBOOT.BIN start=0x08873510 end=0x08873538 symbol=FUN_08873510 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
struct Buffer_08873510 {
    char pad_00[0x38];
    int unk_38;
    int unk_3c;
    int size;
};

extern int FUN_0886c70c(struct Buffer_08873510 *);

int FUN_08873510(struct Buffer_08873510 *self)
{
    if (self->unk_38 == 0 && self->unk_3c == 0)
        return FUN_0886c70c(self);
    return self->size;
}
