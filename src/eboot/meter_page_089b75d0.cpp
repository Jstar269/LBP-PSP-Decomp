/* LBPMATCH module=EBOOT.BIN start=0x089b75d0 end=0x089b7844 symbol=FUN_089b75d0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/menu_layout_089af0f8.h"

struct MeterPart_089b75d0 : VObj {
    unsigned char unk_04[0x18 - 4];
    unsigned color;                   /* +0x18 */
};
struct Meter_089b75d0 : VObj {
    unsigned char unk_04[0x68 - 4];
    MeterPart_089b75d0 *unk_68;
    MeterPart_089b75d0 *unk_6c;
    MeterPart_089b75d0 *unk_70;
    MeterPart_089b75d0 *unk_74;
    MeterPart_089b75d0 *unk_78;
    unsigned char unk_7c[140 - 0x7c];
};
extern "C" void FUN_089d122c(Meter_089b75d0 *, int, int, int, int);

extern "C" int FUN_089b75d0(ScreenBuilder *self, int width, int low, int high, int slot_id, int message)
{
    short slot = slot_id;
    ThemeValues *values = DAT_08be85fc->theme->data->values;
    unsigned color_6c = (values->color_20.alpha << 24) + (values->color_20.blue << 16) + (values->color_20.green << 8) + values->color_20.red;
    unsigned color_68 = (values->color_30.alpha << 24) + (values->color_30.blue << 16) + (values->color_30.green << 8) + values->color_30.red;
    Meter_089b75d0 *meter = static_cast<Meter_089b75d0 *>(FUN_08a9e838(sizeof(Meter_089b75d0)));
    FUN_089d122c(meter, width, 8, low, high);
    meter->unk_74->color = 0xffffffffu;
    meter->unk_78->color = 0xffffffffu;
    meter->unk_70->color = 0xffffffffu;
    meter->unk_68->color = color_68;
    meter->unk_6c->color = color_6c;
    FUN_0896b048(meter, 1);
    self->slots_70.set(slot, meter);

    ListWidget *choices = FUN_089aea90(FUN_08966598(1));
    FUN_089d9260(choices, FUN_089af564(17, 1, message, -1, 1, 0));
    FUN_089d856c(choices, 3);
    LayoutParent *layout = new LayoutParent;
    FUN_0896df60(layout, meter, 1);
    FUN_0896df60(layout, choices, 1);
    FUN_0896df60(layout, newSpacer(0, 2), 1);
    FUN_0896dbfc(layout, 1, 2, 0);
    FUN_0896db58(layout, 1, 5, 10);
    FUN_0896e114(layout, 1, 1, 0);
    FUN_0896e1e8(layout, 1, 1, 0);
    return FUN_08965ea0(FUN_08966210(self, layout, 1));
}
