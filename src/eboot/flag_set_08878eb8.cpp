/* LBPMATCH module=EBOOT.BIN start=0x08878eb8 end=0x08878ec8 symbol=FUN_08878eb8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile flag byte (keeps the store out of the delay slot); exact match verified; names and types await human review. */
struct Obj_08878eb8 {
    char unk_00[21];
    volatile unsigned char flag;
};

extern "C" void FUN_08878eb8(Obj_08878eb8 *self, bool value)
{
    self->flag = value;
}
