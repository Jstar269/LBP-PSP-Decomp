/* LBPMATCH module=EBOOT.BIN start=0x089e5230 end=0x089e5294 symbol=FUN_089e5230 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3d_slottable.h"

extern const char *DAT_08bdbdd8[];
extern char *strcpy(char *, const char *);
extern char *FUN_08ba0be0(char *, const char *);

void FUN_089e5230(struct Rd3dSlotTable *self, char *path, int unk_a2, unsigned char alternate)
{
    const char *name = DAT_08bdbdd8[alternate ? 19 : 18];
    strcpy(path, self->path);
    FUN_08ba0be0(path, name);
}
