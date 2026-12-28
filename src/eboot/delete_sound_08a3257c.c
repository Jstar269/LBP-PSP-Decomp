/* LBPMATCH module=EBOOT.BIN start=0x08a3257c end=0x08a32618 symbol=FUN_08a3257c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tc, Codex), after src/eboot/lane13a_089996a4.c; exact match verified; names and types await human review. */
#include "lbp/sound_source_release.h"
void FUN_08a3257c(struct SoundOwner *self) {
    destroySoundWithSource(self);
    FUN_08a9e0cc(self);
}
