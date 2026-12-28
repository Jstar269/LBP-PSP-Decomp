/* LBPMATCH module=EBOOT.BIN start=0x08b8e174 end=0x08b8e1a8 symbol=FUN_08b8e174 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bd8f28[];
extern void FUN_08b8cdc4(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_08b8e174(void **self)
{
    *self = DAT_08bd8f28;
    FUN_08b8cdc4(self);
    FUN_08a9e0cc(self);
}
