/* LBPMATCH module=EBOOT.BIN start=0x08a4cf0c end=0x08a4cf2c symbol=FUN_08a4cf0c lang=c99 cc=gcc402x-O2 */
/* Mechanical translation of Ghidra pseudocode (lbpgen.py tag g8); exact match verified; names and types await human review. */
/* FileTask of profile_save_task.h (C++), as far as it is read here. */
struct ProfileSaveOwner;
struct FileTaskState { char unk_00[0x34]; int unk_34; };
extern void FUN_08a4b914(struct ProfileSaveOwner *self);
extern void FUN_08a4c794(struct ProfileSaveOwner *self);

/* Called when the task of FUN_08a4b684 is done. */
void FUN_08a4cf0c(struct FileTaskState **task, struct ProfileSaveOwner *self)
{
  if ((*task)->unk_34 != 0) {
    FUN_08a4c794(self);
    return;
  }
  FUN_08a4b914(self);
}
