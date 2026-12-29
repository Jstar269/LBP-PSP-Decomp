/* LBPMATCH module=EBOOT.BIN start=0x089af2dc end=0x089af394 symbol=FUN_089af2dc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane cx1202a, Codex Astra); exact match verified; names and types await human review. */

#include "lbp/caption_slots.h"

struct PairContent;
enum { PAIR_ITEM_SIZE = 48 };

extern void FUN_089d8814(struct MenuGroup *group);
extern struct PairContent *FUN_089af0f8(const unsigned short *second, const unsigned short *first);
extern void FUN_089e1438(struct MenuItem *item, struct PairContent *content, int mode);

struct MenuGroup *FUN_089af2dc(const struct TextPair *const *pairs, int count, struct MenuGroup *group)
{
  int i;
  FUN_089d8814(group);
  for (i = 0; i < count; ++i) {
    const struct TextPair *pair = pairs[i];
    struct PairContent *content = FUN_089af0f8(pair->second, pair->first);
    struct MenuItem *item = FUN_08a9e838(PAIR_ITEM_SIZE);
    FUN_089e1438(item, content, 2);
    FUN_089d9260(group, item);
  }
  return group;
}
