/* LBPMATCH module=EBOOT.BIN start=0x088adda8 end=0x088adeb4 symbol=FUN_088adda8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/list_assign_088adcb8.h"

struct Pair_088adda8 {
    unsigned short first, second;
};

extern "C" List_088adcb8<Pair_088adda8> &FUN_088adda8(List_088adcb8<Pair_088adda8> *dst, const List_088adcb8<Pair_088adda8> &src)
{
    if (dst != &src) {
        List_088adcb8<Pair_088adda8>::iterator out = dst->begin(), outEnd = dst->end();
        List_088adcb8<Pair_088adda8>::const_iterator in = src.begin(), inEnd = src.end();
        for (; out != outEnd && in != inEnd; ++out, ++in)
            *out = *in;

        if (in == inEnd)
            dst->erase(out, outEnd);
        else
            dst->insert(outEnd, in, inEnd);
    }
    return *dst;
}
