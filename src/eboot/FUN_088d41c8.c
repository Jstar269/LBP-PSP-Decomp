/* LBPMATCH module=EBOOT.BIN start=0x088d41c8 end=0x088d4238 symbol=FUN_088d41c8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp11b, Claude Sonnet 5.5); exact match verified; names and types await human review. */
#include "lbp/selection_manager.h"
typedef struct Obj {
  unsigned flags;
  char pad4[28];
  int x20;
  int x24;
  char pad28[0x3c - 0x28];
  struct TextKey20 key;
  char pad50[126 - 0x50];
  unsigned short s126;
} Obj;

void FUN_088d41c8(Obj *self, int a)
{
  const struct TextKey20 *name = &DAT_08beed14->unk_1c4->name;
  self->key = *name;
  self->s126 = DAT_08beed14->unk_1c4->unk_3a;
  self->x24 = a;
  self->x20 = 2;
  self->flags |= 1;
}
