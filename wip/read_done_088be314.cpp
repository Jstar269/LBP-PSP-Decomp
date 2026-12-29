/* LBPMATCH module=EBOOT.BIN start=0x088be314 end=0x088be47c symbol=FUN_088be314 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/counted_ref_0888cddc.h"

struct Span_088be314 {
    int unk_00[2];
};

struct ReadTask_088be314 : LockedRef {
    char unk_08[56];
    int failed;
    char unk_44[44];
    Span_088be314 spans[2];
};
typedef CountedRef<ReadTask_088be314> ReadTaskRef_088be314;

extern void *DAT_08bedb18;   /* the task manager */
extern "C" void FUN_0892edf4(void *manager, const ReadTaskRef_088be314 &task, int priority, int flags);

inline void startNext(const ReadTaskRef_088be314 &done, const ReadTaskRef_088be314 &next)
{
    void *manager = DAT_08bedb18;
    ReadTask_088be314 *task = next.object;
    task->spans[0] = done.object->spans[0];
    task->spans[1] = done.object->spans[1];
    FUN_0892edf4(manager, ReadTaskRef_088be314(next), 4, 12);
}

struct Owner_088be314 {
    char unk_00[148];
    ReadTaskRef_088be314 next_task;
};
extern "C" void FUN_088bbf6c(Owner_088be314 *owner);
extern "C" void FUN_088bc478(Owner_088be314 *owner, int mode);

/* The file is read: queues the task that uses it, or reports the failure. */
extern "C" void FUN_088be314(const ReadTaskRef_088be314 &finished, Owner_088be314 *owner)
{
    ReadTaskRef_088be314 task(finished);
    if (!task.object->failed) {
        startNext(task, owner->next_task);
    } else {
        FUN_088bbf6c(owner);
        FUN_088bc478(owner, 13);
    }
}
// Near miss: about 47 words differ in place, 14 after alignment; the size is right.
// Retail loads the task manager DAT_08bedb18 after the second pair was read and before it is stored, its lui stands in the delay slot of
// the test before; ours loads it before the calls that follow or stores the first pair late.
// Best form (45 words, one instruction short): the copy of the reference made before the two pairs are copied, retained after them.
// Ruled out: the pairs as two members, char pairs, int pairs, an array of two, a loop; the manager first, between, last, through a
// reference or an inline helper; the reference built from the object or from the reference.
// near miss from lane ad1227-m08 (unreviewed)
