/* LBPMATCH module=EBOOT.BIN start=0x089b0a30 end=0x089b0c8c symbol=FUN_089b0a30 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

struct EditField_089b0a30 : VObj { unsigned char unk_04[44 - 4]; };
extern "C" {
    const unsigned short *FUN_08970cec(LabelContext *, int);
    void FUN_089cd4c8(EditField_089b0a30 *, const LabelText *, LabelStyle *, const ResourceSlot *, int, int);
    void FUN_089cd140(EditField_089b0a30 *, short, short);
    void FUN_089cd778(EditField_089b0a30 *, int);
}

extern "C" LayoutParent *FUN_089b0a30(ScreenBuilder *self, int id, int width)
{
    LayoutParent *layout = new LayoutParent;
    ScreenLabel *label = newLabel(DAT_08be85fc->caption_style, 0);
    EditField_089b0a30 *field;
    {
        LabelText text(FUN_08970cec(DAT_08be85fc, id));
        SlotResource *image = DAT_08be85fc->icons[47];
        LabelStyle *style = DAT_08be85fc->caption_style;
        ResourceSlot slot(image);
        field = static_cast<EditField_089b0a30 *>(FUN_08a9e838(sizeof(EditField_089b0a30)));
        FUN_089cd4c8(field, &text, style, &slot, 0, 0);
    }
    int rest = width;
    if (label) {
        setCaption(label, 61);
        FUN_089d222c(label, 0);
        int used = label->width + 3;
        rest = width - used;
    }
    if (field) {
        FUN_089cd140(field, 12, 12);
        if (width)
            FUN_089cd778(field, rest);
        self->slots_50.set(0, field);
    }
    if (layout) {
        FUN_0896df60(layout, label, 1);
        FUN_0896df60(layout, field, 1);
        FUN_0896dbfc(layout, 1, 5, 3);
        FUN_0896db58(layout, 1, 3, 0);
        FUN_0896e1e8(layout, 1, 1, 0);
        FUN_0896e114(layout, 1, 1, 0);
    }
    return layout;
}
