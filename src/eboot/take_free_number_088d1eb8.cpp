/* LBPMATCH module=EBOOT.BIN start=0x088d1eb8 end=0x088d1f38 symbol=FUN_088d1eb8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
extern "C" {
#include "lbp/resource_create.h"
}
/* Takes the first unused of 256 numbers and answers it as a key of kind 6. */
inline int takeFree(SelectionStats *self)
{
    for (int i = 0; i < 32; i++) {
        unsigned char used = self->seen[i];
        for (int bit = 0; bit < 8; bit++) {
            int mask = 1 << bit;
            if ((used & mask) == 0) {
                self->seen[i] = used | mask;
                self->changed = 1;
                return i * 8 + bit + 501;
            }
        }
    }
    return 0xffff;
}

extern "C" ResourceKey FUN_088d1eb8(SelectionStats *self)
{
    ResourceKey key;
    int number = takeFree(self);
    key.a = 6;
    key.b = number;
    return key;
}
