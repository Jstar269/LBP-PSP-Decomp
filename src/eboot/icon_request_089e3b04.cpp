/* LBPMATCH module=EBOOT.BIN start=0x089e3b04 end=0x089e3cb0 symbol=FUN_089e3b04 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e3140.h"

extern "C" TreeInsertion FUN_089e39c8(PendingTree *tree, const PendingValue &value);
inline TreeInsertion PendingMap::insert(const PendingValue &value) { return FUN_089e39c8(this, value); }

extern bool DAT_08bdbd28;   /* the cache is closed */

/* Asks for the icon of one cell, unless it was asked for already. */
extern "C" void FUN_089e3b04(IconCacheManager *cache, RangeGrid *grid, GridRange *range, int index)
{
    if (DAT_08bdbd28)
        return;
    PendingIcon key(grid, range, index);
    if (cache->pending.find(&key) != cache->pending.end())
        return;
    if (cache->requests.available() == 0)
        return;
    PendingIcon *request = new (cache->requests.take()) PendingIcon(grid, range, index);
    cache->asked.push_back(request);
    cache->pending.insert(PendingValue(request, false));
}
