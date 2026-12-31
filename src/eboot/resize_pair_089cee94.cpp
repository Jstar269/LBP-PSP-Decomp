/* LBPMATCH module=EBOOT.BIN start=0x089cee94 end=0x089cf000 symbol=FUN_089cee94 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v18, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/widget_08965ea0.h"

struct WidgetPair_089cee94 : Widget_08965ea0 {
    char pad_18[12];
    Widget_08965ea0 *first, *second;
};

extern "C" void FUN_089cecd4(WidgetPair_089cee94 *);

extern "C" void FUN_089cee94(WidgetPair_089cee94 *pair, short width, short height)
{
    int w = width, h = height;
    if (pair->first)
        pair->first->resize(w, h);
    if (pair->second)
        pair->second->resize(w, h);
    FUN_089cecd4(pair);
}
