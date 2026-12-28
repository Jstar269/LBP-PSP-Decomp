/* LBPMATCH module=EBOOT.BIN start=0x08887b48 end=0x08887b8c symbol=FUN_08887b48 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern char *FUN_08ba10e8(char *to, const char *from, unsigned int count);

struct Named {
    char name[0x80];       /* 0x00 */
    char flag;             /* 0x80 */
    float value;           /* 0x84 */
};

void FUN_08887b48(float value, struct Named *self, const char *name)
{
    FUN_08ba10e8(self->name, name, sizeof(self->name));
    self->flag = 1;
    self->value = value;
    self->name[sizeof(self->name) - 1] = 0;
}
