/* LBPMATCH module=EBOOT.BIN start=0x0889ba68 end=0x0889ba9c symbol=FUN_0889ba68 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bb1810[];
extern void FUN_0889a8c0(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_0889ba68(void **self)
{
    *self = DAT_08bb1810;
    FUN_0889a8c0(self);
    FUN_08a9e0cc(self);
}
