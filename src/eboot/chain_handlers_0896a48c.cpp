/* LBPMATCH module=EBOOT.BIN start=0x0896a48c end=0x0896a4f0 symbol=FUN_0896a48c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/layout_panel_0896cba8.h"

struct HandlerPair_0896a48c : WidgetBase_08bab5b8 {
    char pad_08[16];
    WidgetBase_08bab5b8 *first, *second;
};

extern "C" bool FUN_0896a48c(HandlerPair_0896a48c *pair, InputEvent_08974660 *event)
{
    bool result = true;
    if (pair->first->handle(event))
        result = pair->second->handle(event);
    return result;
}
