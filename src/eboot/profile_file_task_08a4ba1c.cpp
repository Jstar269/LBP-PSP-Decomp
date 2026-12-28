/* LBPMATCH module=EBOOT.BIN start=0x08a4ba1c end=0x08a4bb3c symbol=FUN_08a4ba1c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-emitter-settings, prior WIP revised by Codex Astra); exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"

extern "C" void FUN_08a4c8f8();

extern "C" void FUN_08a4ba1c(ProfileSaveOwner *self)
{
  FileTaskRef task;
  FUN_0883b1bc(&task);
  FileTask *pathTask = task.p;
  PathKey key;
  void *path = self->path[3];
  int tag = FUN_08a9b8a4(&key, path);
  key.path = path;
  key.tag = tag;
  FUN_089211a8(pathTask, &key);
  FileTask *file = task.p;
  ProfileEntry *entry = self->entry;
  int firstValue = entry->unk_34;
  int secondValue = entry->unk_3c;
  file->unk_28 = firstValue;
  int optionalValue = entry->unk_38;
  file->flags |= 0x80;
  file->unk_2c = secondValue;
  file->callback = FUN_08a4c8f8;
  file->owner = self;
  if (optionalValue != 0) {
    file->unk_30 = optionalValue;
    file->flags |= 0xc;
  }
  FUN_0893773c(&task);
}
