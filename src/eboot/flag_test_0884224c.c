/* LBPMATCH module=EBOOT.BIN start=0x0884224c end=0x08842330 symbol=FUN_0884224c lang=c99 cc=gcc404xs-Os rodata=0x08bae130 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/flag_bitset_08842178.h"

int FUN_0884224c(struct FlagBitState *s, unsigned int index)
{
    unsigned int off = flag_bit_offset(s, 2);
    struct FlagBitRec *r = FUN_0891d6e4(s->holder->base_cell);
    unsigned int bit = index + off;
    unsigned int mask = 1u << (bit & 7);
    return (mask & r->bits[bit >> 3]) != 0;
}
