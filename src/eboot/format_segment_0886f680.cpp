/* LBPMATCH module=EBOOT.BIN start=0x0886f680 end=0x0886f6e8 symbol=FUN_0886f680 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
extern "C" void FUN_08ba0868(char *, int, const char *, ...);
extern "C" int FUN_089ea5c8(int);
extern const char *DAT_08bdbdd8[];

struct Obj_0886f680 {
    char unk_00[132];
    const char *path;
};

extern "C" void FUN_0886f680(Obj_0886f680 *self, char *buffer, int size)
{
    const char *path = self->path;
    FUN_08ba0868(buffer, size, "%s%s", path, DAT_08bdbdd8[FUN_089ea5c8(2)]);
}
