/* LBPMATCH module=EBOOT.BIN start=0x089e3d90 end=0x089e3f70 symbol=FUN_089e3d90 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e3140.h"

/* Takes an icon away from its cell and gives its memory back. */
extern "C" void FUN_089e3d90(IconCacheManager *cache, Icon *icon)
{
    if (!(icon->flags & (Icon::SHOWN | Icon::TEXTURE_MADE))) {
        PendingIcon key(icon->grid, icon->range, icon->index);
        FUN_089e3cb0(cache, &key);
    }
    if (icon->job)
        cache->dropJob(icon->job);
    cache->shown.erase(icon->node);
    icon->node = cache->shown.end().link;
    if (icon->cell != &DAT_08bf31c4) {
        icon->cell->placement.child->icon = 0;
        FUN_089d71ac(icon->grid, icon->range, icon->cell);
    }
    cache->icons.put(icon);
}
