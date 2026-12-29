/* LBPMATCH module=EBOOT.BIN start=0x089f4648 end=0x089f49e8 symbol=FUN_089f4648 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b22, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/level_digests_089f2b64.h"

/* The loaded level file: it can hand out its packed bytes. */
struct LevelContent {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual const void *bytes();
};

extern "C" {
    void *FUN_08a9e4a4(int size, int, int);
    void *FUN_08b9e7a8(void *to, const void *from, unsigned size);   /* memcpy */
    void FUN_089f33d8();
    void FUN_089f342c();
    void FUN_089f49e8();
}

extern "C" void FUN_089f4648(FileTaskRef *done, LevelScreen *screen)
{
    if (done->p->error)
        FUN_089f38e0(screen, 1, -1);
    screen->packedSize = done->p->unk_28;
    void *data = reinterpret_cast<void *>(done->p->unk_2c);
    const void *bytes = static_cast<LevelContent *>(screen->content.ptr->payload)->bytes();
    FUN_089f1a64(26);
    screen->packedData = FUN_08a9e4a4(screen->packedSize, 0, 0);
    FUN_089f19c0(26);
    FUN_08b9e7a8(screen->packedData, bytes, screen->packedSize);
    screen->content.ptr->load(TextView(done->p->name), &data, done->p->unk_28, done->p->result == FILE_TASK_DONE);
    DigestCollector collector;
    FUN_089569fc(&collector, screen->content.ptr->payload);
    FileDigestCopy digests(collector.lists[1]);
    FileDigest *first = digests.first();
    copyHash(screen->digest, first->digest);
    copyHash(screen->contentDigest, first->digest);
    drop(screen->content);
    setName(screen->firstName, levelInfo(screen->level())->name);
    FileTaskRef task;
    FUN_0883b1bc(&task);
    FUN_089211a8(task.p, TextView(screen->firstName));
    task.p->flags |= 8;
    setTaskMemory(task.p, FUN_089f33d8, FUN_089f342c, screen);
    setTaskCallback(task.p, FUN_089f49e8, screen);
    FUN_089377f0(&task);
}
// 232/232 words, 7 differ: six at the start (the size is loaded after the data word) and the first compare of the list walk in ~FileDigestCopy
// (`beq s0,s5`, retail `beq s5,s0`). With FileTask's word at +0x2c declared as a pointer, as in the author's own task type, only the compare
// was left (try/r29/wip and try/r29/lbp-before): the pointer is probably its true type, but five or more exact sources assign ints to it.
// `last != it` in the walk mends the first compare and breaks two others.
// near miss from lane ad1227-b22 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 7 words differed in the lane
