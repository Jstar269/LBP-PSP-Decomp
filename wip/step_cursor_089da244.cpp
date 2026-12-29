/* LBPMATCH module=EBOOT.BIN start=0x089da244 end=0x089da2dc symbol=FUN_089da244 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/grid_range.h"
#include "lbp/item_panel_089d9ae0.h"

extern "C" void FUN_089d9ce0(ItemPanel *, CellIterator);

static inline bool isSelectable(const TbChild *child)
{
    unsigned flags = child->flags;
    unsigned enabled = flags & 4;
    unsigned disabled = flags & 0x400;
    return !disabled && enabled;
}

struct CellList : ListLink {
    CellIterator begin() { return CellIterator(next); }
    CellIterator end() { return CellIterator(this); }
};

extern "C" void FUN_089da244(ItemPanel *panel, int forward)
{
    CellIterator it(panel->cursor);
    if (!forward) {
        CellList &cells = static_cast<CellList &>(panel->head);
        if (it == cells.begin())
            return;
        do {
            --it;
            if (isSelectable(it->child))
                break;
            if (it == cells.begin()) {
                it = cells.end();
                break;
            }
        } while (true);
    } else {
        for (++it; it != static_cast<CellList &>(panel->head).end(); ++it)
            if (isSelectable(it->child))
                break;
    }
    if (it != static_cast<CellList &>(panel->head).end())
        FUN_089d9ce0(panel, it);
}
// 38/38 words, 24 differ: the forward half and the registers agree; retail puts the check against the first cell behind the end of the
// function (beqz on the enabled bit) and takes &panel->head again in every turn of the forward loop, this inverts the branch and hoists it.
// Ruled out: six forms of the backward loop, six of the forward loop, five of the predicate, list member functions, references or values
// for the first and end cells, gcc404xs-O2, gcc402t-Os, gcc410-Os.
// near miss from lane ad1227-s08 (unreviewed)
