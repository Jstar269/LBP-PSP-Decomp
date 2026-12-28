/* LBPMATCH module=EBOOT.BIN start=0x08891994 end=0x088919c8 symbol=FUN_08891994 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bb1038[];
extern void FUN_0894a260(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_08891994(void **self)
{
    *self = DAT_08bb1038;
    FUN_0894a260(self);
    FUN_08a9e0cc(self);
}
