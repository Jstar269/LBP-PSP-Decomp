/* LBPMATCH module=EBOOT.BIN start=0x08995fc8 end=0x089960d8 symbol=FUN_08995fc8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/dat_08be8480.h"
#include "lbp/dat_08bf7304.h"
#include "lbp/global_08a50fbc.h"
#include "lbp/events_types.h"
#include "lbp/widget_0896b048.h"
struct Panel_08995fc8 { char pad_00[0x90]; struct Widget_0896b048 **items; short base; };
struct Self_08995fc8 { char pad_00[0x14]; struct Panel_08995fc8 *panel; };
extern void *DAT_08be8510;
extern void FUN_089745b8(struct Self_08995fc8 *self, struct RefCounted **ref);
extern void FUN_08a7e614(struct Dat08bf7304 *a, unsigned char b, unsigned char c);
extern void FUN_0896b048(struct Widget_0896b048 *widget, unsigned char on);
extern void FUN_0881059c(void *a);
extern void FUN_0880b148(void *a, unsigned char on);
extern void FUN_08995b54(struct Self_08995fc8 *self);

void FUN_08995fc8(struct Self_08995fc8 *self, struct RefCounted **ref)
{
  struct RefCounted *tmp = *ref;
  int active;
  if (tmp != 0)
    tmp->ref_count = tmp->ref_count + 1;
  FUN_089745b8(self, &tmp);
  if (tmp != 0)
    FUN_08970b6c(tmp);
  FUN_08a50fbc();
  if (DAT_08bf7304 != 0)
    FUN_08a7e614(DAT_08bf7304, 0, 0);
  active = (DAT_08be8480 != 0 && DAT_08be8480->unk_04 != 0);
  FUN_0896b048(self->panel->items[4 - self->panel->base], active);
  FUN_0896b048(self->panel->items[5 - self->panel->base], active ^ 1);
  if (active) {
    FUN_0881059c(DAT_08be8510);
    FUN_0880b148(DAT_08be8510, 0);
  }
  FUN_08995b54(self);
}
