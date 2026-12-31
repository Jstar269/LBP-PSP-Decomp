/* LBPMATCH module=EBOOT.BIN start=0x08a9db10 end=0x08a9dbec symbol=FUN_08a9db10 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vd, Gemini 4 Neon), after src/eboot/map_foreach_0894d5e4.cpp; revised in ad1229-prd3/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/system_heaps.h"

extern SystemHeap *DAT_08bf8604;
extern SystemHeap *DAT_08bf8614;

unsigned FUN_08a9db10(void)
{
    unsigned a = DAT_08bf8604 ? DAT_08bf8604->ops->count(DAT_08bf8604, 3, 0xffff0000u) : 0;
    unsigned b = DAT_08bf8614 ? DAT_08bf8614->ops->count(DAT_08bf8614, 3, 0xffff0000u) : 0;
    unsigned c = DAT_08bf85f8.unk_14->ops->count(DAT_08bf85f8.unk_14, 3, 0xffff0000u);
    unsigned d = DAT_08bf85f8.unk_10->ops->count(DAT_08bf85f8.unk_10, 3, 0xffff0000u);
    return (c + d) + a + b;
}
