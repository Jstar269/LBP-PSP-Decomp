/* LBPMATCH module=EBOOT.BIN start=0x089e4e84 end=0x089e4fe4 symbol=FUN_089e4e84 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/icon_cache_089e2d94.h"

extern "C" void FUN_0898edf0(IconLoad *);
extern "C" void FUN_089e4d4c(IconCache *, Icon *);

inline void attach(IconLoad *load, int key)
{
    FUN_0898edf0(load);
    load->key = key;
}

/* Runs when an icon's file has been read; an answer to an older serial number is dropped. */
extern "C" void FUN_089e4e84(IconLoad *load, IconRead *read, Icon *icon)
{
    if (read->failed() || !read->current()) {
        if (read->current()) {
            DAT_08bf03d8->releaseLoad(load);
            icon->flags &= ~4;
            FUN_089e4d4c(DAT_08bf03d8, icon);
        }
    } else {
        icon->flags &= ~4;
        attach(load, read->key);
        icon->load = load;
    }
}
