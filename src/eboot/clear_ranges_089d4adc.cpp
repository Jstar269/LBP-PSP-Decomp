/* LBPMATCH module=EBOOT.BIN start=0x089d4adc end=0x089d4c58 symbol=FUN_089d4adc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; MATCH-PENDING matching idiom: the range iterator holds a void * (the end of the loop keeps its registers); exact match verified; names and types await human review. */
#include "lbp/grid_range.h"


/* Position in the grid's list of ranges. */
struct RangeIterator_089d4adc {
    void *node;

    RangeIterator_089d4adc(void *at) : node(at) {}
    GridRange *operator->() const { return static_cast<GridRange *>(node); }
    RangeIterator_089d4adc &operator++() { node = static_cast<GridRange *>(node)->next; return *this; }
    bool operator!=(const RangeIterator_089d4adc &other) const { return node != other.node; }
};

extern "C" void FUN_089d4adc(RangeGrid *grid)
{
    ListLink *const rangesEnd = &grid->ranges;
    RangeIterator_089d4adc range = rangesEnd->next;
    for (; range != rangesEnd; ++range) {
        GridSpan *span = &range->span;
        destroyChild(span->label);
        ListLink *anchor = span->anchor;
        if (anchor != &grid->cells.head) {
            FUN_08b88fc8(anchor);
            SystemHeapNodes().release(anchor, sizeof(TbCell));
        }
    }
    SystemList<TbPlacement> *entries = &grid->entries;
    ListLink *const entriesEnd = &entries->impl.head;
    for (ListLink *entry = entriesEnd->next; entry != entriesEnd; entry = entry->next) {
        TbChild *child = static_cast<SystemList<TbPlacement>::Node *>(entry)->value.child;
        if (child->hasFlags(0x2000))
            destroyChild(child);
    }
    entries->clear();
    ListLink *it = rangesEnd->next;
    while (it != rangesEnd) {
        ListLink *next = it->next;
        FUN_08a9e0cc(it);
        it = next;
    }
    rangesEnd->next = rangesEnd;
    rangesEnd->prev = rangesEnd;
    grid->cursor = static_cast<ListLink *>(range.node);
}
