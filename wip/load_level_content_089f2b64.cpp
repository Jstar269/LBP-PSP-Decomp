/* LBPMATCH module=EBOOT.BIN start=0x089f2b64 end=0x089f2e94 symbol=FUN_089f2b64 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/level_digests_089f2b64.h"

extern "C" {
    void FUN_089f1f18(LevelPanel *panel, int mode, int arg);
    void FUN_089f1b58();
    void FUN_089f1b6c();
    void FUN_089f2e94();
}

inline TextView nameOf(const FileTask *t) { return t->name; }
inline TextView nameOf2(const FileTaskRef &t) { return TextView(t.p->name); }
extern "C" void FUN_089f2b64(FileTaskRef *done, LevelPanel *panel)
{
    void *data = reinterpret_cast<void *>(done->p->unk_2c);
    panel->index.ptr->load(TextView(done->p->name), &data, done->p->unk_28, done->p->result == FILE_TASK_DONE);
    if (done->p->error) {
        FUN_08a9d390(-1);
        FUN_089f1f18(panel, 1, -1);
    }
    DigestCollector collector;
    FUN_089569fc(&collector, panel->index.ptr->payload);
    FileDigestCopy digests(collector.lists[1]);
    copyHash(panel->digest, digests.first()->digest);
    drop(panel->index);
    TextView name(levelInfo(panel->level())->name);
    panel->content = FUN_0883b0a0(name);
    FileTaskRef task;
    FUN_0883b1bc(&task);
    FUN_089211a8(task.p, TextView(name));
    setTaskMemory(task.p, FUN_089f1b58, FUN_089f1b6c, panel);
    setTaskCallback(task.p, FUN_089f2e94, panel);
    FUN_089377f0(&task);
}
// Now 207/204 words, 131 differ: since Text is aligned to 8 bytes, the task type is the shared FileTask and its data word an int.
// The form before that (try/r29/wip with try/r29/lbp-before): 204/204 words, 20 differ, 13 instructions: the loads before the load call. Retail loads the data word (44) before the result (52) and
// keeps the task in v1; ours the other way round. The stack slots of the name view and the digest list are swapped (20 and 28).
// Ruled out: data of another pointer type or int, result as int, the view as a named local, an inline helper that takes the task, its fields or
// a reference to the data, an assigned view, data assigned inside the call (try/a2m.cpp, try/a2n.cpp).
// near miss from lane ad1227-b22 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 131 words differed in the lane
