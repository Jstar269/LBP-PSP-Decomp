/* LBPMATCH module=EBOOT.BIN start=0x089df078 end=0x089df154 symbol=FUN_089df078 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/layout_item_089d2ee8.h"

struct ChildLink_089df078 {
    ChildLink_089df078 *next, *prev;
    LayoutItem *item;
};

struct Group_089df078 : LayoutItem {
    ChildLink_089df078 *first, *last;
    ChildLink_089df078 *end() { return (ChildLink_089df078 *)&first; }
};

static inline int larger(int a, int b) { return a < b ? b : a; }


static inline int sum(int a, int b) { return (short)(a + b); }

extern "C" {
void FUN_089df078(Group_089df078 *o)
{
    ChildLink_089df078 *end = o->end();
    short w = 0, h = 0;
    for (ChildLink_089df078 *n = o->first; n != end; n = n->next) {
        LayoutItem *i = n->item;
        int r = sum(i->rect.x, i->rect.w), b = sum(i->rect.y, i->rect.h);
        w = larger(r, w);
        h = larger(b, h);
    }
    o->resize(w, h);
}
}
// The group takes the size of the box around its children.
// NOT exact, 4 words differ: ours has seh v1,t0 / seh a2,a3 where retail has mv, and compares with t0 / a3.
// Tried: int and short width/height, seven spellings of the larger-of-two inline, resize written out.
// near miss from lane ad1229-v11 (unreviewed)
