/* LBPMATCH module=EBOOT.BIN start=0x089c6a7c end=0x089c6c38 symbol=FUN_089c6a7c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" MenuItem *FUN_089c6880(int id, const CaptionSlot &message);

/* `first` and `second` are text ids, the last two the messages of the choices; 900 means that there is no second one. */
extern "C" VObj *FUN_089c6a7c(LayoutParent *content, int first, int second, int first_message, int second_message)
{
    LayoutParent *layout = new LayoutParent;
    FUN_0896dbfc(layout, 1, 2, 0);
    FUN_0896e114(layout, 1, 1, 0);
    ListWidget *list = newList(0, 10);
    listMethods(list)->set_style(list, FUN_08966598(0));
    FUN_089d9260(list, FUN_089c6880(first, FUN_0896b4a0(first_message, EmptyTag())));
    if (second != 900)
        FUN_089d9260(list, FUN_089c6880(second, FUN_0896b4a0(second_message, EmptyTag())));
    FUN_089d856c(list, 3);
    FUN_0896df60(layout, list, 1);
    return newLinkedLayout(content, layout, 5);
}
