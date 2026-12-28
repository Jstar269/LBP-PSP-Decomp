/* LBPMATCH module=EBOOT.BIN start=0x08a4b684 end=0x08a4b78c symbol=FUN_08a4b684 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter-settings, Claude Code), in the form that fits the notes of wip/profile_file_task_08a4b684.cpp; not compared with the retail code yet; names and types await human review. */
#include "lbp/profile_save_task.h"

extern "C" void FUN_08a4cf0c();

extern "C" void FUN_08a4b684(ProfileSaveOwner *self)
{
  FileTaskRef task;
  FUN_0883b1bc(&task);
  FileTask *t0 = task.p;
  PathKey key;
  void *path = self->path[1];
  int tag = FUN_08a9b8a4(&key, path);
  key.path = path;
  key.tag = tag;
  FUN_089211a8(t0, &key);
  FileTask *t = task.p;
  ProfileEntry *e = self->entry;
  int a = e->unk_20;
  int b = e->unk_24;
  t->unk_2c = b;
  t->unk_28 = a;
  t->callback = FUN_08a4cf0c;
  t->owner = self;
  t->flags |= 0x80;
  FUN_0893773c(&task);
}
// Statement order: +0x2c, +0x28, callback, owner, flags. Of all 240 orders only this code has the notes' features and their count of 11 words; it is the layout of the exact sibling 0x08a4b914.
