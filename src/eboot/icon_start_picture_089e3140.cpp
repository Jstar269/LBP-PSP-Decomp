/* LBPMATCH module=EBOOT.BIN start=0x089e3140 end=0x089e330c symbol=FUN_089e3140 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e3140.h"

static inline char *pictureOf(Icon &icon) { return icon.job ? icon.job->data : 0; }

/* Starts the load of an icon's picture. A load that runs already goes to the end of the list; when all jobs are taken, the
   oldest gives way. Returns the data of the running load, or 0 when there is none yet. */
extern "C" char *FUN_089e3140(IconCacheManager *cache, Icon *icon)
{
    if (icon->job) {
        cache->loading.splice(cache->loading.end(), cache->loading, icon->job->node);
        return pictureOf(*icon);
    }
    if (icon->flags & Icon::LOADING)
        return 0;
    if (cache->jobs.available() == 0) {
        IconJob *oldest = cache->loading.front();
        if (oldest->icon->flags & Icon::LOADING)
            return 0;
        cache->dropJob(oldest);
    }
    IconJob *job = FUN_089e304c(cache, icon);
    if (job) {
        FUN_089e1f70(&job->request, icon->path, icon->size, job->data, DAT_08bf31c0, FUN_089e4e84, icon, icon->grid->iconTable != 0);
        icon->flags |= Icon::LOADING;
    }
    return 0;
}
