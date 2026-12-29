/* LBPMATCH module=EBOOT.BIN start=0x089151c0 end=0x08915324 symbol=FUN_089151c0 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"
#include "lbp/resource_slot.h"

struct Loader_089151c0 {
    char unk_00[88];
    ResourceSlot main;
};
extern "C" {
    ResourceSlot FUN_089141ec(const TextView &);
    void FUN_089377f0(FileTaskRef *);
    void FUN_08915bd4();
    void FUN_08915108();
    void FUN_08915324();
}

/* The key of a path that is written out in the source. */
struct Path : TextView {
    template <int Size>
    Path(const char (&from)[Size])
    {
        set(from, measure(from));
    }
};
inline void openTask(FileTask *task, const TextView &path) { FUN_089211a8(task, path); }

/* Asks for the main sound bank once. */
extern "C" void FUN_089151c0(Loader_089151c0 *self)
{
    if (self->main.ptr)
        return;
    self->main = FUN_089141ec(Path("audio/main.audio.biff"));
    FileTaskRef task;
    FUN_0883b1bc(&task);
    openTask(task.p, Path("audio/main.audio.biff"));
    task.p->callback = FUN_08915bd4;
    task.p->onData = FUN_08915108;
    task.p->onFinish = FUN_08915324;
    task.p->context = 0;
    FUN_089377f0(&task);
}
