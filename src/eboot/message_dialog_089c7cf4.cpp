/* LBPMATCH module=EBOOT.BIN start=0x089c7cf4 end=0x089c7f70 symbol=FUN_089c7cf4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

extern "C" LayoutParent *FUN_089c7cf4(ScreenBuilder *self, int title, const CaptionSlot &message)
{
    self->unk_20 = 2000;
    self->labels.init(9, 1);
    LayoutParent *root = FUN_089c46c0(self, 75, 110);
    ScreenLabel *label = newLabel(DAT_08be85fc->caption_style, 1);
    setCaption(label, title);
    FUN_089d299c(label, 37, 0, 0);
    self->labels.set(9, label);

    LayoutParent *layout = new LayoutParent;
    FUN_0896dbfc(layout, 1, 2, 0);
    FUN_0896e114(layout, 1, 1, 0);
    ListWidget *list = newList(0, 10);
    listMethods(list)->set_style(list, FUN_08966598(0));
    FUN_089d9260(list, FUN_089c49cc(260, CaptionSlot(message)));
    FUN_089d856c(list, 3);
    FUN_0896df60(layout, list, 1);
    FUN_0896df60(root, newLinkedLayout(label, layout, 20), 1);
    return root;
}
