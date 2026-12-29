/* LBPMATCH module=EBOOT.BIN start=0x089c8154 end=0x089c8404 symbol=FUN_089c8154 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium), after src/eboot/build_choices_089c8404.cpp; near miss, NOT exact. */
#include "lbp/dialog_choices.h"

extern "C" void FUN_089de5c8(ListWidget *, void *);
extern "C" void *FUN_089de448(ListWidget *, int);

extern "C" LayoutParent *FUN_089c8154(ChoiceScreen *self)
{
    LayoutParent *root = FUN_089c46c0(reinterpret_cast<ScreenBuilder *>(self), 75, 110);

    LabelStyle *style = DAT_08be85fc->screen_style;
    ScreenLabel *label = static_cast<ScreenLabel *>(FUN_08a9e838(sizeof(ScreenLabel)));
    FUN_089d2804(label, style, 1, 0);
    FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, 122)), 0);
    FUN_089d299c(label, 37, 0, 0);

    LayoutParent *panel = static_cast<LayoutParent *>(FUN_08a9e838(104));
    FUN_0896cc58(panel);
    FUN_0896dbfc(panel, 1, 2, 0);
    FUN_0896e114(panel, 1, 1, 0);

    ListWidget *list = static_cast<ListWidget *>(FUN_08a9e838(284));
    FUN_089d86bc(list, 0, 10);
    reinterpret_cast<ListWidgetVtbl *>(list->vtable)->set_style(list, FUN_08966598(0));

    FUN_089d9260(list, FUN_089c49cc(123, FUN_089c2708(29001, EmptyTag())));
    FUN_089d9260(list, FUN_089c49cc(234, FUN_089c2708(29016, EmptyTag())));
    FUN_089d856c(list, 3);

    {
        ChoiceScreen::Slots *s = &self->slots;
        s->count = 5;
        s->data = static_cast<ListWidget **>(FUN_08a9e824(5 * sizeof(ListWidget *)));
        s->first = 0;
        for (int i = 0; i < s->count; ++i)
            s->data[i] = 0;
    }
    FUN_089de5c8(list, FUN_089de448(list, 1));
    {
        ChoiceScreen::Slots *s = &self->slots;
        s->data[4 - s->first] = list;
        for (int i = 0; i < s->count; ++i)
            ;
    }

    FUN_0896df60(panel, list, 1);

    VObj *wrapper = static_cast<VObj *>(FUN_08a9e838(40));
    FUN_0896a644(wrapper, label, panel, 1, 1, 20, 0);
    FUN_0896df60(root, wrapper, 1);
    return root;
}
// Only the store of first = 0 is at another place: retail has it in the delay slot of the call of new[]. Written before the call,
// the loop keeps the new pointer in a register (171 words, 60 differ); four forms of the loop tried by the reader do the same.
// near miss from lane ad1227-b03 (unreviewed)
