/* LBPMATCH module=EBOOT.BIN start=0x089c649c end=0x089c6810 symbol=FUN_089c649c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; MATCH-PENDING matching idiom: message 29003 is made without the inline helper and the copy has a name (order of the stack slots); names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" LayoutParent *FUN_089c649c(ScreenBuilder *self, int title, int mode)
{
    self->lists.init(0, 5);
    LayoutParent *root = FUN_089c46c0(self, 50, 110);
    ScreenLabel *label = newLabel(DAT_08be85fc->screen_style, 1);
    setCaption(label, title);
    FUN_089d299c(label, 25, 0, 0);

    LayoutParent *layout = new LayoutParent;
    FUN_0896dbfc(layout, 1, 2, 0);
    FUN_0896e114(layout, 1, 1, 0);
    ListWidget *list = newList(0, 10);
    listMethods(list)->set_style(list, FUN_08966598(0));

    ChoiceItem *item = static_cast<ChoiceItem *>(FUN_089c49cc(217, FUN_089c25c8(30001, mode)));
    item->flags = 0x100000;
    FUN_089d9260(list, item);

    CaptionSlot message;
    if (mode == 1)
        message = FUN_089c2708(29003, EmptyTag());
    else
        message = newPageMessage(29004);
    ChoiceItem *confirm;
    {
        CaptionSlot copy(message);
        confirm = static_cast<ChoiceItem *>(FUN_089c49cc(218, copy));
    }
    confirm->flags = 0x400;
    FUN_089d9260(list, confirm);
    ChoiceItem *cancel = static_cast<ChoiceItem *>(FUN_089c49cc(17, FUN_08974408(1000, EmptyTag())));
    confirm->flags = 0x400;           /* as shipped: `confirm` again, not `cancel` */
    FUN_089d9260(list, cancel);
    FUN_089d856c(list, 3);
    FUN_0896df60(layout, list, 1);
    self->lists.set(3, list);
    FUN_0896df60(root, newLinkedLayout(label, layout, 20), 1);
    return root;
}
