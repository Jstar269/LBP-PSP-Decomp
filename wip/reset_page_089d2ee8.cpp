/* LBPMATCH module=EBOOT.BIN start=0x089d2ee8 end=0x089d2fd0 symbol=FUN_089d2ee8 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/fade_08967488.h"
#include "lbp/layout_item_089d2ee8.h"

struct Scroll_089d2ee8 : Fade_08967488 {
    short from, to;
    int unk_10;

    void set(short a, short b) { from = a; to = b; }
};

struct Delay_089d2ee8 {
    float seconds;
    int elapsed;
    unsigned char waiting;

    void start(float s) { seconds = s; waiting = 1; elapsed = 0; }
};

struct Page_089d2ee8 {
    char pad_00[104];
    LayoutItem *item;
    Scroll_089d2ee8 scroll;
    Delay_089d2ee8 delay;
};

extern "C" {
void FUN_089d2ee8(Page_089d2ee8 *o)
{
    o->item->move(0, 0);
    o->scroll.finish();
    o->delay.start(3.0f);
    o->scroll.set(0, 0);
}
}
// NOT exact, 10 words differ: retail loads 1.0 (f1) and 3.0 (f0) together before the stores; ours reuses f0.
// Tried: bool and unsigned char flags, four orders in start(), two in finish(), constants in locals.
// near miss from lane ad1229-v11 (unreviewed)
