/* LBPMATCH module=EBOOT.BIN start=0x08a4b914 end=0x08a4ba1c symbol=FUN_08a4b914 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter-settings, Claude Code); exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"

extern "C" void FUN_08a4ceec();

extern "C" void FUN_08a4b914(ProfileSaveOwner *self)
{
  FileTaskRef task;
  FUN_0883b1bc(&task);
  FileTask *t0 = task.p;
  PathKey key;
  void *path = self->path[5];
  int tag = FUN_08a9b8a4(&key, path);
  key.path = path;
  key.tag = tag;
  FUN_089211a8(t0, &key);
  FileTask *t = task.p;
  ProfileEntry *e = self->entry;
  int a = e->unk_54;
  int b = e->unk_58;
  t->flags |= 0x80;
  t->unk_2c = b;
  t->unk_28 = a;
  t->callback = FUN_08a4ceec;
  t->owner = self;
  FUN_0893773c(&task);
}
