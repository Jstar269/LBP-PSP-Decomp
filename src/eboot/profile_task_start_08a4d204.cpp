/* LBPMATCH module=EBOOT.BIN start=0x08a4d204 end=0x08a4d368 symbol=FUN_08a4d204 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter-settings, Claude Code); exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"

extern "C" void FUN_08a4c158();

/* Makes a task for the path at index 3 (+0xf0) and queues it with 11 as the second argument; FUN_08a4c158 is its callback. */
extern "C" void FUN_08a4d204(ProfileSaveOwner *self)
{
  TaskRef task;
  FUN_088ea950(&task);
  AsyncTask *t0 = task.p;
  if (t0) {
    PathKey key;
    void *path = self->path[3];
    int tag = FUN_08a9b8a4(&key, path);
    key.path = path;
    key.tag = tag;
    FUN_08942958(t0, &key);
    task.p->callback = FUN_08a4c158;
    task.p->owner = self;
    void *mgr = DAT_08bedb18;
    FUN_0892edf4(mgr, TaskRef(task), 11, 0);
  }
}
