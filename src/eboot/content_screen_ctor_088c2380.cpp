/* LBPMATCH module=EBOOT.BIN start=0x088c2380 end=0x088c2444 symbol=_ZN22ContentScreen_088c2380C1EPvi lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review; MATCH-PENDING matching idiom: the loop that clears the eight tasks counts from 7 to -1 by hand. */
#include "lbp/content_screen_088c2380.h"

ContentScreen_088c2380::ContentScreen_088c2380(void *source, int unk)
    : Base_088b2dd0(4, unk), source(source), unk_18(false), unk_19(true), unk_1a(true), unk_1c(0), unk_20(0)
{
    int left = 7;
    void **task = tasks;
    do {
        *task++ = 0;
    } while (--left != -1);
    task_count = 0;
    unk_90 = 0;
}
