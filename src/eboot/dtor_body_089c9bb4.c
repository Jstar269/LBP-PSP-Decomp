/* LBPMATCH module=EBOOT.BIN start=0x089c9bb4 end=0x089c9be8 symbol=FUN_089c9bb4 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bc11c0[];
extern void FUN_0897489c(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_089c9bb4(void **self)
{
    *self = DAT_08bc11c0;
    FUN_0897489c(self);
    FUN_08a9e0cc(self);
}
