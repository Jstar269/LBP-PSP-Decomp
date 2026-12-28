/* LBPMATCH module=EBOOT.BIN start=0x0884ef40 end=0x0884ef74 symbol=FUN_0884ef40 lang=c99 cc=gcc410-Os */
/* Clone of src/eboot/dtor_body_089baa90.c (lbpclone.py tag c5): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (Claude Code, Claude Opus 5.5); exact match verified; names and types await human review. */
extern char DAT_08baed70[];
extern void FUN_0894a260(void *self);
extern void FUN_08a9e0cc(void *self);
void FUN_0884ef40(void **self)
{
    *self = DAT_08baed70;
    FUN_0894a260(self);
    FUN_08a9e0cc(self);
}
