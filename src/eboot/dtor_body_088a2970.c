/* LBPMATCH module=EBOOT.BIN start=0x088a2970 end=0x088a29a4 symbol=FUN_088a2970 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bb17c0[];
extern void FUN_0889a8c0(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_088a2970(void **self)
{
    *self = DAT_08bb17c0;
    FUN_0889a8c0(self);
    FUN_08a9e0cc(self);
}
