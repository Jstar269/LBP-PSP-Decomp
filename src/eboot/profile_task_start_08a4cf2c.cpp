/* LBPMATCH module=EBOOT.BIN start=0x08a4cf2c end=0x08a4d090 symbol=FUN_08a4cf2c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter-settings, Claude Code); exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"

extern "C" void FUN_08a4d1fc();

/* Makes a task for the path at index 2 (+0xa0) and queues it with 11 as the second argument; FUN_08a4d1fc is its callback. */
extern "C" void FUN_08a4cf2c(ProfileSaveOwner *self)
{
  TaskRef task;
  FUN_088ea950(&task);
  AsyncTask *t0 = task.p;
  if (t0) {
    FUN_08942958(t0, TextView(self->path[2]));
    task.p->callback = FUN_08a4d1fc;
    task.p->owner = self;
    void *mgr = DAT_08bedb18;
    FUN_0892edf4(mgr, TaskRef(task), 11, 0);
  }
}
