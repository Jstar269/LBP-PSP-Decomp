/* LBPMATCH module=EBOOT.BIN start=0x089e2f08 end=0x089e3040 symbol=FUN_089e2f08 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e2d94.h"

extern "C" Icon *FUN_089e2d94(IconCache *cache);

/* Gives an icon to each ready request, as long as there are any. */
extern "C" void FUN_089e2f08(IconCache *cache)
{
    IconListIterator end = cache->ready.end();
    IconListIterator it = cache->ready.begin();
    while (it != end) {
        Icon *icon = 0;
        if (cache->icons.available())
            icon = cache->icons.take();
        if (!icon) {
            icon = FUN_089e2d94(cache);
            if (!icon)
                break;
        }
        cache->ready.at(it)->icon = icon;
        IconListIterator next = it;
        ++next;
        cache->finished.splice(cache->finished.end(), it);
        it = next;
    }
}
