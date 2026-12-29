/* LBPMATCH module=EBOOT.BIN start=0x08a4b684 end=0x08a4b78c symbol=FUN_08a4b684 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter-settings, Claude Code); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"

extern "C" void FUN_08a4cf0c();   /* (FileTaskRef *task, ProfileSaveOwner *owner) */

extern "C" void FUN_08a4b684(ProfileSaveOwner *self)
{
  FileTaskRef task;
  FUN_0883b1bc(&task);
  FUN_089211a8(task.p, TextView(self->path[1]));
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
// Statement order: +0x2c, +0x28, callback, owner, flags. It is the layout of the sibling 0x08a4b914.
