/* LBPMATCH module=EBOOT.BIN start=0x089d89cc end=0x089d8b34 symbol=FUN_089d89cc lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
#include "lbp/scroll_list_089d3f84.h"
struct Rect { short x, y, width, height; };
struct Widget { void *vt; unsigned flags; int unk_08; Rect rect;
 bool selectable() const { return (flags & 4) != 0; }
    bool hidden() const { return (flags & 0x400) != 0; }
    bool focus() const { return !(flags & 0x400) && (flags & 4); }
 };
inline int part(const Widget *w, short Rect::*m) { return w->rect.*m; }
inline int part2(Widget *w, short Rect::*m) { return w->rect.*m; }
inline int larger(int a, int b) { return a > b ? a : b; }
inline int magnitude(int value) { return larger(value, -value); }
inline ScrollIterator firstShown(ScrollList *list, short Rect::*position, short Rect::*size)
{
    Widget *me = reinterpret_cast<Widget *>(list);
    ScrollIterator shown = list->cursor;
    ScrollIterator first = list->items.begin();
    ScrollIterator it = shown;
    while (it != first) {
        Widget *last = reinterpret_cast<Widget *>(list->cursor->child);
        --it;
        Widget *child = reinterpret_cast<Widget *>(it->child);
        short extent = part(last, position) + part2(last, size) - part(child, position);
        bool fits = extent < part2(me, size);
        if (child->hidden() || !child->selectable()) { if (!fits) return shown; } else return shown;
    }
    return it;
}

extern "C" void FUN_089d89cc(ScrollList *list)
{
    list->flags &= ~0x1000;
    ScrollItems &items = list->items; if (list->cursor == items.end())
        return;
    short Rect::*position = &Rect::x;
    short Rect::*size = &Rect::width;
    if (list->horizontal) {
        position = &Rect::y;
        size = &Rect::height;
    }
    Widget *me = reinterpret_cast<Widget *>(list);
    const ScrollIterator &shown = firstShown(list, position, size);
    Widget *child = reinterpret_cast<Widget *>(shown->child);
    ScrollAnim &scroll = list->scroll;
    short target;
    if (!offsetToShow(target, scroll.to, part2(me, size), part(child, position), part(child, position) + part2(child, size)))
        return;
    if (target == scroll.to)
        return;
    list->scroll.duration = magnitude(target - scroll.to) * 0.004f;
    list->flags |= 0x400;
    scroll.start(scroll.value, target);
}
// near miss: 91/90 words, 81 differ. What differs: the search loop: retail tests "no more items" at its bottom and keeps a second iterator for the last item that fits, ours returns from the middle; what follows is shifted.
// Ruled out: -O2, index instead of pointer to member, the search written in place and as an inline function, five forms of the test. Widget repeats ScrollChild of lbp/scroll_list_089d3f84.h with a struct as rectangle, for the pointers to member.
// near miss from lane ad1227-m11 (unreviewed)
