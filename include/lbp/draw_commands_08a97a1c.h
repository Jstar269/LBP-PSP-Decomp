#ifndef LBP_DRAW_COMMANDS_08A97A1C_H
#define LBP_DRAW_COMMANDS_08A97A1C_H
/* Writing Graphics Engine commands into a command list: BASE with the high address bits, then VADDR or JUMP with
   the low 24 bits, and PRIM. */
#include "lbp/rd4a_gecmd.h"

static inline unsigned geBase(const void *address)
{
    return 0x10000000 | (((unsigned)address >> 24) & 15) << 16;
}

static inline unsigned geLow(const void *address)
{
    return (unsigned)address & 0xffffff;
}

static inline void drawVertices(CmdList *list, const void *vertices, unsigned primitive, unsigned count)
{
    unsigned *out = list->cursor;
    out[0] = geBase(vertices);
    out[1] = 0x01000000 | geLow(vertices);
    out[2] = 0x04000000 | (primitive << 16) | count;
    list->cursor = out + 3;
}

extern "C" void FUN_08a97a1c(CmdList *, const char *, const char *, unsigned, unsigned);
#endif
