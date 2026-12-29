/* LBPMATCH module=EBOOT.BIN start=0x089f560c end=0x089f59d8 symbol=FUN_089f560c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/level_digests_089f2b64.h"

extern "C" {
    void FUN_089f50dc(LevelPanel *panel, int mode, int arg);
    void FUN_089f4d1c();
    void FUN_089f4d30();
    void FUN_089f59d8();
}

extern "C" void FUN_089f560c(FileTaskRef *done, LevelPanel *panel)
{
    loadFrom(panel->index.ptr, done->p);
    if (done->p->error) {
        FUN_08a9d390(-1);
        FUN_089f50dc(panel, 1, -1);
    }
    DigestCollector collector;
    FUN_089569fc(&collector, panel->index.ptr->payload);
    FileDigestCopy digests(collector.lists[1]);
    copyHash(panel->digest, digests.first()->digest);
    unsigned flags = digests.first()->flags;
    drop(panel->index);
    if (flags & 1) {
        FUN_08a9d390(-1);
        FUN_089f50dc(panel, 1, -1);
    } else {
        TextView name(levelInfo(panel->level())->name);
        panel->content = FUN_0883b0a0(name);
        FileTaskRef task;
        FUN_0883b1bc(&task);
        FUN_089211a8(task.p, TextView(name));
        setTaskMemory(task.p, FUN_089f4d1c, FUN_089f4d30, panel);
        setTaskCallback(task.p, FUN_089f59d8, panel);
        FUN_089377f0(&task);
    }
}
// Now 223/243 words, 153 differ (Text aligned to 8 bytes, the shared FileTask). The form before that (try/r29/wip): 220/243 words, about 48 instructions differ: the same start as 0x089f2b64, and retail keeps its own copy of the list destructor behind the
// end for the arm that tests flag 1. Not tried: an early return in that arm.
// near miss from lane ad1227-b22 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 153 words differed in the lane
