/* LBPMATCH module=EBOOT.BIN start=0x08918568 end=0x08918580 symbol=FUN_08918568 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern char DAT_08bb67b0[];
extern struct { const void *vtable; } DAT_08bef4f0;
extern void FUN_08916130(void *self);

void FUN_08918568(void)
{
    DAT_08bef4f0.vtable = DAT_08bb67b0;
    FUN_08916130(&DAT_08bef4f0);
}
