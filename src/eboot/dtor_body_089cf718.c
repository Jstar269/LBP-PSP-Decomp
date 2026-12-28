/* LBPMATCH module=EBOOT.BIN start=0x089cf718 end=0x089cf74c symbol=FUN_089cf718 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08bc1428[];
extern void FUN_089ce210(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_089cf718(void **self)
{
    *self = DAT_08bc1428;
    FUN_089ce210(self);
    FUN_08a9e0cc(self);
}
