/* LBPMATCH module=EBOOT.BIN start=0x08861d7c end=0x08861df0 symbol=FUN_08861d7c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
struct Obj_08861d7c {
    char pad_00[200];
    int state;
    char pad_cc[12];
    char unk_d8[1];
};

extern int DAT_08bedba4;
extern void FUN_0887c328(int, char *);
extern void FUN_08861c6c(struct Obj_08861d7c *);

int FUN_08861d7c(struct Obj_08861d7c *self)
{
    switch (self->state) {
    case 0:
        return 1;
    case 1:
        FUN_0887c328(DAT_08bedba4, self->unk_d8);
        FUN_08861c6c(self);
        return 0;
    case 2:
    case 3:
        return 1;
    }
    return 0;
}
