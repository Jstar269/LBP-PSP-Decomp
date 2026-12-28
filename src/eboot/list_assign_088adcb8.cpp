/* LBPMATCH module=EBOOT.BIN start=0x088adcb8 end=0x088adda8 symbol=FUN_088adcb8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/list_assign_088adcb8.h"

extern "C" List_088adcb8<unsigned short> &FUN_088adcb8(List_088adcb8<unsigned short> *dst, const List_088adcb8<unsigned short> &src)
{
    if (dst != &src) {
        List_088adcb8<unsigned short>::iterator out = dst->begin(), outEnd = dst->end();
        List_088adcb8<unsigned short>::const_iterator in = src.begin(), inEnd = src.end();
        for (; out != outEnd && in != inEnd; ++out, ++in)
            *out = *in;

        if (in == inEnd)
            dst->erase(out, outEnd);
        else
            dst->insert(outEnd, in, inEnd);
    }
    return *dst;
}
