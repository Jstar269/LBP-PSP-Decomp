/* LBPMATCH module=EBOOT.BIN start=0x089d3bd4 end=0x089d3c10 symbol=FUN_089d3bd4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/grid_range.h"

struct RangeList_089d3bd4 : ListLink {
    RangeIterator begin() { return RangeIterator(next); }
    RangeIterator end() { return RangeIterator(this); }
};

/* Walks back from `it` to the nearest range with entries; the end of the list when there is none. */
extern "C" RangeIterator FUN_089d3bd4(RangeGrid *grid, RangeIterator it)
{
    RangeList_089d3bd4 &list = static_cast<RangeList_089d3bd4 &>(grid->ranges);
    if (it == list.begin())
        return list.end();
    --it;
    while (it->count == 0) {
        if (it == list.begin())
            return list.end();
        --it;
    }
    return it;
}
