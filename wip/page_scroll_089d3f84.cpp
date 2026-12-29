/* LBPMATCH module=EBOOT.BIN start=0x089d3f84 end=0x089d40e8 symbol=FUN_089d3f84 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
#include "lbp/scroll_list_089d3f84.h"
#include "lbp/step_timer.h"

struct PageEntry_089d3f84 {
    int unk_00[3];
    unsigned short row;
};

struct PageSpan_089d3f84 {
    int unk_00[2];
    PageEntry_089d3f84 *entry;
    int unk_0c[2];
    short unk_14;
    unsigned short count;
};

struct PageItem_089d3f84 {
    int unk_00[2];
    PageSpan_089d3f84 span;
};

struct PageMark_089d3f84 {
    int unk_00;
    short row;
};

struct PageList_089d3f84 {
    void *vt;
    unsigned flags;
    int unk_08;
    short rect[4];
    int unk_14[33];
    PageItem_089d3f84 *current;
    int unk_9c[4];
    short unk_ac;
    short rowHeight;
    short unk_b0;
    short rowGap;
    short unk_b4;
    short columns;
    int unk_b8[3];
    PageMark_089d3f84 *target;
    PageMark_089d3f84 *previous;
    int unk_cc[3];
    ScrollAnim scroll;
    int unk_ec;
    int page;
    int unk_f4[4];
    Timer fade;
    unsigned char lastRow[4];
};

inline int larger(int a, int b) { return a > b ? a : b; }
inline int magnitude(int value) { return larger(value, -value); }

extern "C" void FUN_089d3f84(PageList_089d3f84 *list, bool immediate)
{
    ScrollAnim &scroll = list->scroll;
    short to = scroll.to;
    short row = 0;
    if (list->target)
        row = list->target->row;
    PageSpan_089d3f84 *item = &list->current->span;
    short rowHeight = list->rowHeight;
    int pitch = rowHeight + list->rowGap;
    short last = item->entry->row + 1 + (item->count - 1) / list->columns;
    short top = row * pitch;
    short wanted;
    bool shown = last >= row && top + rowHeight <= list->rect[RectHeight];
    if (shown) {
        row = list->lastRow[list->page] != 0;
        wanted = row * pitch;
    } else if (!offsetToShow(wanted, to, list->rect[RectHeight], top, top + rowHeight))
        return;
    if (wanted == to)
        return;
    if (!immediate) {
        short rows = larger(magnitude(row - list->previous->row), 1);
        list->scroll.duration = rows * 0.05f;
    } else
        list->scroll.duration = 0;
    list->flags |= 0x400;
    scroll.start(scroll.value, wanted);
    list->fade.active = 1;
    list->fade.progress = 0;
}
// near miss: 89/89 words, 45 differ. What differs: register names (retail keeps the item in v0 and the last row in v1) and the two stores behind scroll.start: retail addresses scroll.running through a second pointer.
// Ruled out: start() with one and with two arguments, the clamp as an inline function with a result, magnitude as a maximum.
// near miss from lane ad1227-m11 (unreviewed)
