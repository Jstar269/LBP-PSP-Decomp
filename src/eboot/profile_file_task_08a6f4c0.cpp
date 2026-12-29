/* LBPMATCH module=EBOOT.BIN start=0x08a6f4c0 end=0x08a6f5e0 symbol=FUN_08a6f4c0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6), after src/eboot/profile_file_task_08a4b914.cpp; exact match verified; names and types await human review. */
#include "lbp/profile_save_task.h"
#include "lbp/entry_list_08a6eeec.h"

extern "C" void FUN_08a6f0d8();

extern "C" void FUN_08a6f4c0(EntryList_08a6eeec *self, const char *path)
{
  FileTaskRef task;
  FUN_0883b1bc(&task);
  FUN_089211a8(task.p, TextView(path));
  FileTask *t = task.p;
  Entry_08a6eeec *base = self->data;
  int last = self->count - 1;
  int size = last * sizeof(Entry_08a6eeec) + sizeof(Entry_08a6eeec);
  t->unk_2c = (int)base;
  t->unk_28 = size;
  t->callback = FUN_08a6f0d8;
  t->owner = self;
  FUN_0893773c(&task);
}
