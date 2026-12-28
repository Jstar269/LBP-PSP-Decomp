/* LBPMATCH module=EBOOT.BIN start=0x08a473e4 end=0x08a47418 symbol=FUN_08a473e4 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bc5490[];
extern void FUN_08a4a0f8(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_08a473e4(void **self)
{
    *self = DAT_08bc5490;
    FUN_08a4a0f8(self);
    FUN_08a9e0cc(self);
}
