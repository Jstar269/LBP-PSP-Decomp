/* LBPMATCH module=EBOOT.BIN start=0x08998e54 end=0x08998e8c symbol=FUN_08998e54 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dat_08be8480.h"
#include "lbp/resource_cache_0896f828.h"
struct Owner_08998e54 {
    char unk_00[28];
    unsigned unk_1c;
    void *unk_20;
};
extern void FUN_0880c6e0(void *);
void FUN_08998e54(struct Owner_08998e54 *self)
{
    self->unk_1c = DAT_08bf0380->unk_00;
    if (!DAT_08be8480 || !DAT_08be8480->unk_04)
        FUN_0880c6e0(self->unk_20);
}
