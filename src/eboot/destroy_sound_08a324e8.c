/* LBPMATCH module=EBOOT.BIN start=0x08a324e8 end=0x08a3257c symbol=FUN_08a324e8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tc, Codex), after src/eboot/destroy_08a98f04.c; exact match verified; names and types await human review. */
#include "lbp/sound_source_release.h"
void FUN_08a324e8(struct SoundOwner *self) {
    destroySoundWithSource(self);
}
