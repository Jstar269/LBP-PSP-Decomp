/* LBPMATCH module=EBOOT.BIN start=0x088cc464 end=0x088cc5e0 symbol=FUN_088cc464 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6), after src/eboot/profile_task_start_08a4cf2c.cpp; exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"

struct Result_088cc464 {
    char unk_00[64];
    int failed;
};

struct Owner_088cc464 {
    char unk_00[20];
    int state;
    char unk_18[4];
    unsigned index;
};

extern void *DAT_08bdb31c[];
extern "C" void FUN_08875020(TaskRef *out);
extern "C" void FUN_088cba7c();

/* Queues the next task of the owner after a successful one. */
extern "C" void FUN_088cc464(Result_088cc464 **result, Owner_088cc464 *owner)
{
    if (!(*result)->failed) {
        void *path = DAT_08bdb31c[owner->index];
        TaskRef task;
        FUN_08875020(&task);
        AsyncTask *t0 = task.p;
        PathKey key;
        int tag = FUN_08a9b8a4(&key, path);
        key.path = path;
        key.tag = tag;
        FUN_08942958(t0, &key);
        task.p->callback = FUN_088cba7c;
        task.p->owner = owner;
        void *mgr = DAT_08bedb18;
        FUN_0892edf4(mgr, TaskRef(task), 13, 12);
        owner->state = 2;
    } else {
        owner->state = 5;
    }
}
