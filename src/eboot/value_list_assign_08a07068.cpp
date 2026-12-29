/* LBPMATCH module=EBOOT.BIN start=0x08a07068 end=0x08a071a4 symbol=FUN_08a07068 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/list_assign_088adcb8.h"

struct Value_08a07068 { int parts[3]; };
typedef List_088adcb8<Value_08a07068> List_08a07068;

/* std::list::operator=, as in list_assign_088adcb8.cpp. */
extern "C" List_08a07068 &FUN_08a07068(List_08a07068 *list, const List_08a07068 &other)
{
    if (list != &other) {
        List_08a07068::iterator out = list->begin(), outEnd = list->end();
        List_08a07068::const_iterator in = other.begin(), inEnd = other.end();
        for (; out != outEnd && in != inEnd; ++out, ++in)
            *out = *in;
        if (in == inEnd)
            list->erase(out, outEnd);
        else
            list->insert(outEnd, in, inEnd);
    }
    return *list;
}
