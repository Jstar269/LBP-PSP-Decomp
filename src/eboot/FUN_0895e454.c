/* LBPMATCH module=EBOOT.BIN start=0x0895e454 end=0x0895e530 symbol=FUN_0895e454 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/bound_resource.h"

struct Source_0895e454 {
  int unk_00[4];
  struct ResourceRange range;
  int unk_18[4];
  void *target;
  int unk_2c;
  int unk_30;
  int unk_34;
};
struct Holder_0895e454 {
  struct Source_0895e454 *source;
};
extern struct BoundResource *FUN_08aaaa80(void *cache, const struct ResourceRange *key);

void FUN_0895e454(struct Holder_0895e454 *holder)
{
  struct ResourceRange range;
  int size;
  struct BoundResource *resource = FUN_08aaaa80(DAT_08be84a8, &holder->source->range);
  if (resource != 0) {
    retainResource(resource);
    retainResource(resource);
    FUN_088050b8(resource);
  }
  int (*load)(struct BoundResource *, const struct ResourceRange *, const int *, void *, int) = resource->vt->load;
  struct Source_0895e454 *source = holder->source;
  size = source->unk_2c;
  range = source->range;
  int whole = source->unk_34 == 0;
  load(resource, &range, &size, source->target, whole);
  FUN_088050b8(resource);
}
// The field at +40 is a pointer, not an int: its load no longer conflicts with the store to the int local q (type-based aliasing),
// so the scheduler keeps the vtable slot load in front of it.
