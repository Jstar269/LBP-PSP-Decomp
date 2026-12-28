/* LBPMATCH module=EBOOT.BIN start=0x089c8404 end=0x089c863c symbol=FUN_089c8404 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/build_dialog_08982010.cpp.; exact match verified; names and types await human review. */
#include "lbp/dialog_choices.h"

extern "C" LayoutParent *FUN_089c8404(ScreenBuilder *self, int title, const CaptionSlot &choice, unsigned rawWidth, int height)
{
    unsigned short width = rawWidth;
    LayoutParent *root = FUN_089c46c0(self, (short)width, (short)height);

    LabelStyle *style = DAT_08be85fc->screen_style;
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, 1, 0);
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, title)), 0);
    FUN_089d299c(label, width >> 1, 0, 0);

    LayoutParent *panel = static_cast<LayoutParent *>(FUN_08a9e838(104));
    FUN_0896cc58(panel);
    FUN_0896dbfc(panel, 1, 2, 0);
    FUN_0896e114(panel, 1, 1, 0);

    ListWidget *list = static_cast<ListWidget *>(FUN_08a9e838(284));
    FUN_089d86bc(list, 0, 10);
    reinterpret_cast<ListWidgetVtbl *>(list->vtable)->set_style(list, FUN_08966598(0));

    VObj *item = FUN_089c49cc(234, CaptionSlot(choice));
    FUN_089d9260(list, item);
    item = FUN_089c49cc(17, FUN_08974408(1000, EmptyTag()));
    FUN_089d9260(list, item);
    FUN_089d856c(list, 3);
    FUN_0896df60(panel, list, 1);

    VObj *wrapper = static_cast<VObj *>(FUN_08a9e838(40));
    FUN_0896a644(wrapper, label, panel, 1, 1, 20, 0);
    FUN_0896df60(root, wrapper, 1);
    return root;
}
