/* LBPMATCH module=EBOOT.BIN start=0x088e1dc4 end=0x088e1e70 symbol=FUN_088e1dc4 lang=c++ cc=gcc404xs-Os rodata=0x08bb4760 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/item_order_088e1dc4.h"
template <class T> inline T larger(T a, T b)
{
    if (a < b)
        return b;
    return a;
}
inline unsigned short countOf(const TaggedRec *item)
{
    unsigned short count = item->unk_80;
    if (item->unk_00 & 0x10)
        return larger<unsigned short>(1, count);
    return count;
}
extern "C" bool FUN_088e1dc4(const ItemOrder *self, const TaggedRec *a, const TaggedRec *b)
{
    switch (self->mode) {
    case 0:
        return a->unk_70 > b->unk_70;
    case 1:
    case 11:
        return a->unk_8e > b->unk_8e;
    case 2:
        return a->unk_0c > b->unk_0c;
    case 12:
        return countOf(a) > countOf(b);
    }
    return false;
}
// 6 of 43 words differ, twice the same three: `andi a0,a1; move v0,a0; sltiu v1,a0,2` in retail, here
// `move a0,a1; andi v0,a1; sltiu v1,v0,2`. Ruled out: references, ternaries, int and unsigned parameters, a local.
// near miss from lane ad1227-s04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 6 words differed in the lane
