/* LBPMATCH module=EBOOT.BIN start=0x089e51f4 end=0x089e5230 symbol=FUN_089e51f4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Named_089e51f4 {
    char unk_00[12];
    char name[1];
};
extern const char *DAT_08bdbd34;
extern char *strcpy(char *to, const char *from);
extern char *FUN_08ba0be0(char *to, const char *from);

void FUN_089e51f4(struct Named_089e51f4 *self, char *out)
{
    strcpy(out, self->name);
    FUN_08ba0be0(out, DAT_08bdbd34);
}
