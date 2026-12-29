/* LBPMATCH module=EBOOT.BIN start=0x08a8cf8c end=0x08a8d008 symbol=FUN_08a8cf8c lang=c99 cc=gcc404xs-O2 */
/* Clone of src/eboot/ge_list_space_check_08a4a2dc.c (lbpclone.py tag c29a): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp11d, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"
struct Obj { char pad[472]; unsigned char flag; char pad2[3]; float val; };
extern void FUN_08a4149c(struct Obj *);
extern void FUN_08980cd8(struct Obj *, float);
void FUN_08a8cf8c(struct Obj *self)
{
  struct CmdList *list = DAT_08bdc188;
  if ((int)list->size - cmdListUsed(list) > 0x6000) {
    FUN_08a4149c(self);
    if (self->flag == 1)
      FUN_08980cd8(self, self->val);
  }
}
// Start and cursor of the list are pointers: a test of a pointer against 0 is predicted differently from a test of an int, and the allocation order follows.
