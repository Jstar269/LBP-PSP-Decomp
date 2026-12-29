/* LBPMATCH module=EBOOT.BIN start=0x08842178 end=0x0884224c symbol=FUN_08842178 lang=c99 cc=gcc404xs-Os rodata=0x08bae11c */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/flag_bitset_08842178.h"

int FUN_08842178(struct FlagBitState *s)
{
    unsigned int bit = flag_bit_offset(s, 4);
    struct FlagBitRec *r = FUN_0891d6e4(s->holder->base_cell);
    unsigned int mask = 1u << (bit & 7);
    return (mask & r->bits[bit >> 3]) != 0;
}
