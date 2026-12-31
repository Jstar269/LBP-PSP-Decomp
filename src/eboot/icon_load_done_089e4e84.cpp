/* LBPMATCH module=EBOOT.BIN start=0x089e4e84 end=0x089e4fe4 symbol=FUN_089e4e84 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e2d94.h"

extern "C" void FUN_0898edf0(IconJob *);
extern "C" void FUN_089e4d4c(IconCacheManager *, Icon *);

inline void attach(IconJob *load, int key)
{
    FUN_0898edf0(load);
    load->key = key;
}

/* Runs when an icon's file has been read; an answer to an older serial number is dropped. */
extern "C" void FUN_089e4e84(void *data, BufferRequest_089e1f70 *read, void *context)
{
    IconJob *load = static_cast<IconJob *>(data);
    Icon *icon = static_cast<Icon *>(context);
    if (read->failed() || !read->current(DAT_08bf31c0)) {
        if (read->current(DAT_08bf31c0)) {
            DAT_08bf03d8->dropJob(load);
            icon->flags &= ~4;
            FUN_089e4d4c(DAT_08bf03d8, icon);
        }
    } else {
        icon->flags &= ~4;
        attach(load, read->size);
        icon->job = load;
    }
}
