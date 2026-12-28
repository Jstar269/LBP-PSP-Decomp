/* LBPMATCH module=EBOOT.BIN start=0x08a93650 end=0x08a93684 symbol=FUN_08a93650 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_08849d14.c (lbpclone.py tag nk1121): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-5); exact match verified; names and types await human review. */
extern char DAT_08bca300[];
extern void FUN_08a0a8ec(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_08a93650(void **self)
{
    *self = DAT_08bca300;
    FUN_08a0a8ec(self);
    FUN_08a9e0cc(self);
}
