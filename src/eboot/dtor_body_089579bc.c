/* LBPMATCH module=EBOOT.BIN start=0x089579bc end=0x089579f0 symbol=FUN_089579bc lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bb7ec0[];
extern void FUN_08950404(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_089579bc(void **self)
{
    *self = DAT_08bb7ec0;
    FUN_08950404(self);
    FUN_08a9e0cc(self);
}
