/* LBPMATCH module=EBOOT.BIN start=0x089d90e8 end=0x089d91d4 symbol=FUN_089d90e8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/layout_item_089d2ee8.h"

struct Panel_089d90e8 : LayoutItem {
    char pad_18[156];
    LayoutItem background;
};

extern "C" {
void FUN_089e01d4(Panel_089d90e8 *, void *);

void FUN_089d90e8(Panel_089d90e8 *o, void *target)
{
    o->background.set_rect(o->rect);
    FUN_089e01d4(o, target);
}
}
// NOT exact, 5 words differ: only the position of lw a1,64: retail loads it after mtc1 f12, from a0.
// Tried: six forms of the fit() call, int and unsigned align.
// near miss from lane ad1229-v11 (unreviewed)
