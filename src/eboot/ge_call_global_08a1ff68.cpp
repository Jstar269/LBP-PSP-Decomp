/* LBPMATCH module=EBOOT.BIN start=0x08a1ff68 end=0x08a1ffac symbol=FUN_08a1ff68 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"
extern "C" unsigned DAT_08bf5e20;
extern "C" void FUN_08a1ff68(void)
{
    CmdList *l = DAT_08bdc188;
    unsigned addr = DAT_08bf5e20;
    unsigned *c = l->cursor;
    unsigned hi = 0x10000000 | (((addr >> 24) & 0xf) << 16);
    unsigned lo = 0x0a000000 | (addr & 0xffffff);
    c[0] = hi;
    c[1] = lo;
    l->cursor = c + 2;
}
