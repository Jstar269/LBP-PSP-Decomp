/* LBPMATCH module=EBOOT.BIN start=0x089e304c end=0x089e3140 symbol=FUN_089e304c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e2d94.h"

extern "C" IconLoad *FUN_089e304c(IconCache *cache, Icon *icon)
{
    IconLoad *load = cache->loads.take();
    load->icon = icon;
    load->position = cache->loading.insert(cache->loading.end(), load);
    return load;
}
