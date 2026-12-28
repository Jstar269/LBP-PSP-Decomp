/* LBPMATCH module=EBOOT.BIN start=0x08949648 end=0x0894967c symbol=FUN_08949648 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bb7730[];
extern void FUN_0894a260(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_08949648(void **self)
{
    *self = DAT_08bb7730;
    FUN_0894a260(self);
    FUN_08a9e0cc(self);
}
