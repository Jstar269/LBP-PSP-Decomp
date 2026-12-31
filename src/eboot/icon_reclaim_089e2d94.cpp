/* LBPMATCH module=EBOOT.BIN start=0x089e2d94 end=0x089e2f08 symbol=FUN_089e2d94 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e2d94.h"

/* Takes the oldest shown icon out of its grid so that it can be used again; none when that one is busy. */
extern "C" Icon *FUN_089e2d94(IconCacheManager *cache)
{
    Icon *icon = 0;
    if (!cache->shown.empty()) {
        icon = cache->shown.front();
        if (icon->busy()) {
            icon = 0;
        } else {
            if (icon->job)
                cache->dropJob(icon->job);
            cache->shown.erase(icon->node);
            icon->node = cache->shown.end().link;
            icon->cell->placement.child->icon = 0;
            FUN_089d71ac(icon->grid, icon->range, icon->cell);
        }
    }
    return icon;
}
