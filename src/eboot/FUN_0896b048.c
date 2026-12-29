/* LBPMATCH module=EBOOT.BIN start=0x0896b048 end=0x0896b0f0 symbol=FUN_0896b048 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); exact match verified; names and types await human review. */
#include "lbp/widget_0896b048.h"

void FUN_0896b048(struct Widget_0896b048 *widget, unsigned char on)
{
  if (on != 0 && (widget->flags & 4) == 0)
    widget->vtable->unk_20(widget);
  if (on != ((widget->flags >> 2) & 1)) {
    if (on != 0)
      widget->flags = widget->flags | 4;
    else
      widget->flags = widget->flags & ~4u;
    unsigned flags = widget->flags | 0x40;
    struct Widget_0896b048 *parent = widget->parent;
    if (parent != 0)
      parent->vtable->childChanged(parent, flags);
  }
}
