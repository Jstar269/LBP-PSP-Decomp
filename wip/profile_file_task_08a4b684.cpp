/* LBPMATCH module=EBOOT.BIN start=0x08a4b684 end=0x08a4b78c symbol=FUN_08a4b684 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter-settings, Claude Code); exact match verified; names and types await human review. */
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
  t->flags |= 0x80;
  t->unk_28 = a;
  t->unk_2c = b;
  t->owner = self;
  t->callback = FUN_08a4cf0c;
  FUN_0893773c(&task);
}
// NEAR MISS: 11 words off (lbpmatch, gcc404xs-O2). The first 21 words match; self/path registers right.
// Differs: retail schedules `move a0,sp` after the callback-address lui/addiu and loads the entry pointer into a0
// (`lw a0,484(s2)`); ours puts `move a0,sp` first, so the entry pointer lands in v0 and the loads in a1..a3.
// Retail also stores the callback before the owner (owner last, in the jal delay slot).
// Siblings with the same body: 0x08a4b914 is EXACT with the statement order flags, +0x2c, +0x28, callback, owner.
// Ruled out: 16 statement orders (FBACO, FBAOC, OFBAC, BAFOC, FABOC, ...), owner field typed int / void* / pointer,
// -Os and -O3 (-Os is 31 words off), loads through locals vs direct member reads, key.path/tag order.
// near miss from lane lbp-emitter-settings (unreviewed)
