/* LBPMATCH module=EBOOT.BIN start=0x089e91c8 end=0x089e91fc symbol=FUN_089e91c8 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bc2068[];
extern void FUN_089d38ec(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_089e91c8(void **self)
{
    *self = DAT_08bc2068;
    FUN_089d38ec(self);
    FUN_08a9e0cc(self);
}
