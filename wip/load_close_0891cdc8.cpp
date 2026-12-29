/* LBPMATCH module=EBOOT.BIN start=0x0891cdc8 end=0x0891ce84 symbol=FUN_0891cdc8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/load_thread_0891c838.h"

struct Service_0891cdc8 {
    char unk_00[20];
    void *files;
};
extern struct Service_0891cdc8 *DAT_08bedb18;
extern bool DAT_08bdb5ec;
extern unsigned char DAT_08bef65c;
extern "C" int FUN_0891c838(int, LoadRequest *, unsigned char);
extern "C" int FUN_08ab3244(void *files, const struct LoadOptions *options, void *file);

/* Closes a file and waits for the answer. */
extern "C" int FUN_0891cdc8(void *file)
{
    struct LoadOptions options;
    DAT_08bef654 = 2;
    options.deadline = 1;
    options.priority = 127;
    options.callback = FUN_0891c838;
    options.unk_10 = 0;
    options.unk_14 = 0;
    options.unk_18 = 0;
    options.flags = &DAT_08bdb5ec;
    DAT_08bef65c = 0;
    FUN_08ab3244(DAT_08bedb18->files, &options, file);
    for (;;) {
        if (DAT_08bdb5ed && DAT_08bef654 == 3)
            break;
        FUN_08ad3098(1000);
    }
    return DAT_08bef654 != 4 ? 0 : -5;
}
// NEAR 42 words. 48 words for 47: retail starts with the state store (2), fills the options and loads the service DAT_08bedb18 last; its wait loop has the same `li a0,1000` slot as load_wait_0891c8e0.cpp.
// near miss from lane ad1227-s05 (unreviewed)
