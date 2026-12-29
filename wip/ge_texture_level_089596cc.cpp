/* LBPMATCH module=EBOOT.BIN start=0x089596cc end=0x08959738 symbol=FUN_089596cc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/ge_write_089596cc.h"

static inline unsigned log2_size(unsigned size)
{
    return 31 - __builtin_clz(size);
}

/* Writes the address, stride and size of one level of a texture. */
extern "C" void FUN_089596cc(CmdList *list, int level, unsigned width, unsigned height, unsigned stride, unsigned address)
{
    unsigned width_bits = log2_size(width);
    unsigned height_bits = log2_size(height);
    ge_put(list, (0xa0 + level) << 24 | (address & 0xffffff));
    ge_put(list, (0xa8 + level) << 24 | ((address >> 24) & 0xf) << 16 | stride);
    ge_put(list, (0xb8 + level) << 24 | height_bits << 8 | width_bits);
}
// 4 words differ, 27 of 27: only the place of `clz a2,a2` (retail: right after `sll v0,v0,0x10`, ours three later).
// Ruled out: the order of the locals and of the three words, one block write, the order of the or terms, signed sizes.
// near miss from lane ad1227-s06 (unreviewed)
