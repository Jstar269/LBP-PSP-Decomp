/* LBPMATCH module=EBOOT.BIN start=0x089c6258 end=0x089c649c symbol=FUN_089c6258 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: the values of the item call are locals in the order of their reads; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

/* Rows behind DAT_08befcac; one makes one item of the page. */
struct RowEntry_089c6258 {
    int unk_00[21];
    int text_id;                      /* +0x54 */
    int unk_58;
    int unk_5c;                       /* the item stays off while this is 0 */
};
struct RowTable_089c6258 {
    int unk_00;
    RowEntry_089c6258 *rows;
    unsigned count;
};
struct FlagBitState;
extern RowTable_089c6258 *DAT_08befcac;
extern FlagBitState *DAT_08bedb54;
extern "C" int FUN_0884224c(FlagBitState *, int);

extern "C" VObj *FUN_089c6258(ScreenBuilder *self)
{
    RowTable_089c6258 *table = DAT_08befcac;
    unsigned count = table->count;
    ListWidget *list = FUN_089c2f98();
    LayoutParent *layout = new LayoutParent;
    self->unk_20 = 2000;
    FUN_089d856c(list, 0);
    self->lists.init(0, 5);
    int height = 0;
    for (unsigned i = 0; i < count; ++i) {
        int index = i;
        int text = table->rows[i].text_id;
        ChoiceItem *item;
        {
            CaptionSlot message = FUN_089c25c8(30000, index);
            item = FUN_089c51d8(text, message, 0);
        }
        FUN_089d9260(list, item);
        height = item->height;
        if (!FUN_0884224c(DAT_08bedb54, i) || !DAT_08befcac->rows[i].unk_5c)
            FUN_0896b048(item, 0);
    }
    self->lists.set(0, list);
    FUN_0896df60(layout, list, 1);
    FUN_0896dbfc(layout, 1, 2, 0);
    FUN_0896db58(layout, 1, 1, height);
    VObj *panel = FUN_089c2ea4();
    FUN_089da6f8(panel, newLayoutItem(layout, 2));
    return FUN_089c3f78(self, panel);
}
