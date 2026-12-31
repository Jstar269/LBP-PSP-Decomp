/* LBPMATCH module=EBOOT.BIN start=0x089e4698 end=0x089e4a6c symbol=_ZN16IconCacheManagerD1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: destroyIconCache is not in the game, it only makes the compiler write the inline destructor out; names and types await human review. */
#include "lbp/icon_cache_089e3140.h"

/* Gives back every icon that is in a cell. */
static inline void releaseIcons(IconCacheManager &cache)
{
    SystemList<Icon *> &icons = cache.shown;
    for (SystemList<Icon *>::Iterator it = icons.begin(); it != icons.end(); ++it)
        cache.icons.put(*it);
    icons.clear();
}

/* Inline: written out of line, the base-object destructor would come out too, and the copy of the base in both changes. The
   game calls it at 0x0897063c and 0x08970a3c, where the owner of the cache is destroyed. */
inline IconCacheManager::~IconCacheManager()
{
    releaseIcons(*this);
    FUN_089e444c(this);
}

/* Stands for the two callers, so that the compiler writes the destructor out here. */
void destroyIconCache(IconCacheManager &cache)
{
    cache.~IconCacheManager();
}
