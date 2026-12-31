/* LBPMATCH module=EBOOT.BIN start=0x089836e8 end=0x089839b8 symbol=FUN_089836e8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v29, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/widget_layout_089836e8.h"
#include "lbp/screen_layout.h"
#include "lbp/menu_theme.h"
#include "lbp/resource_slot.h"

inline LabelContext *&resources() { static LabelContext *table; return table; }

struct LabelMetrics_089836e8 : ThemeValues {
    char pad_40[16];
    int pictureHeight;
};

struct Caption_089836e8 : Widget_08965ea0 {
    char pad_18[116];
};
struct Image_089836e8 : Widget_08965ea0 {
    char pad_18[32];
};

extern "C" {
void FUN_089d2fd0(Caption_089836e8 *, const LabelText &, LabelStyle *);
void FUN_089cf6c4(Image_089836e8 *, const ResourceSlot &);
void FUN_089d1c98(Widget_08965ea0 *, int, int);
void FUN_089e1438(Widget_08965ea0 *, Column_0896cc58 *, int);
}

extern "C" Widget_08965ea0 *FUN_089836e8(const unsigned short *text)
{
    ThemeHandle *theme = static_cast<ThemeHandle *>(resources()->unk_2b0);
    int height = static_cast<LabelMetrics_089836e8 *>(resources()->theme->data->values)->pictureHeight;
    Column_0896cc58 *column = new Column_0896cc58;
    Caption_089836e8 *caption;
    {
        LabelText label(text);
        LabelStyle *style = resources()->caption_style;
        caption = static_cast<Caption_089836e8 *>(::operator new(sizeof(Caption_089836e8)));
        FUN_089d2fd0(caption, label, style);
    }
    Image_089836e8 *image;
    {
        ResourceSlot icon(resources()->icons[1]);
        image = static_cast<Image_089836e8 *>(::operator new(sizeof(Image_089836e8)));
        FUN_089cf6c4(image, icon);
    }
    image->resize(0, height);
    addChild(column, caption, 1);
    addChild(column, image, 1);
    Widget_08965ea0 *spacer = static_cast<Widget_08965ea0 *>(::operator new(sizeof(Widget_08965ea0)));
    FUN_089d1c98(spacer, 1, 3);
    addChild(column, spacer, 1);
    column->resize(0, theme->data->values->height);
    alignX(column, 1, 1, 0);
    alignY(column, 1, 6, 1);
    // The 48-byte layout item of 0x089e1438 is only used through its widget base here.
    Widget_08965ea0 *frame = static_cast<Widget_08965ea0 *>(::operator new(48));
    FUN_089e1438(frame, column, 2);
    frame->flags |= 0x400;
    return frame;
}
