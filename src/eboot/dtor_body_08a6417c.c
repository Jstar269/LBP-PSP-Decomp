/* LBPMATCH module=EBOOT.BIN start=0x08a6417c end=0x08a641b0 symbol=FUN_08a6417c lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bc7020[];
extern void FUN_08a35074(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_08a6417c(void **self)
{
    *self = DAT_08bc7020;
    FUN_08a35074(self);
    FUN_08a9e0cc(self);
}
