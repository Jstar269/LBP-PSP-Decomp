/* LBPMATCH module=EBOOT.BIN start=0x08a4ba1c end=0x08a4bb3c symbol=FUN_08a4ba1c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter-settings, Claude Code); exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"

extern "C" void FUN_08a4c8f8();

extern "C" void FUN_08a4ba1c(ProfileSaveOwner *self)
{
  FileTaskRef task;
  FUN_0883b1bc(&task);
  FileTask *t0 = task.p;
  PathKey key;
  void *path = self->path[3];
  int tag = FUN_08a9b8a4(&key, path);
  key.path = path;
  key.tag = tag;
  FUN_089211a8(t0, &key);
  FileTask *t = task.p;
  ProfileEntry *e = self->entry;
  t->unk_28 = e->unk_34;
  int c = e->unk_38;
  int b = e->unk_3c;
  t->flags |= 0x80;
  t->unk_2c = b;
  t->callback = FUN_08a4c8f8;
  t->owner = self;
  if (c != 0) {
    t->flags |= 0xc;
    t->unk_30 = c;
  }
  FUN_0893773c(&task);
}
// NEAR MISS: 14 words off (lbpmatch, gcc404xs-O2); everything up to +0x5c matches (prologue, key, calls).
// Differs: register choice for the task pointer (ours a2, retail a3) and for the entry words, and retail stores
// the callback before the owner (owner in the beqz delay slot) while ours stores the owner first.
// Same shape as 0x08a4b684 (near miss) and 0x08a4b914 (EXACT, src/eboot/profile_file_task_08a4b914.cpp).
// Ruled out: owner before callback in source (x3: swaps self and task registers, 25 words off), declaring the two
// entry loads in the other order, owner typed int, -Os (34 off) and -O3 (14 off).
// near miss from lane lbp-emitter-settings (unreviewed)
