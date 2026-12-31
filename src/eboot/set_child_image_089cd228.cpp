/* LBPMATCH module=EBOOT.BIN start=0x089cd228 end=0x089cd3c8 symbol=FUN_089cd228 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/ui_widget_089ccd68.h"
#include "lbp/visual_item.h"

struct ImagePanel_089cd228 : UiWidget {
    VisualItem *image;
    char pad_1c[8];
    short width, height;

    void resize(short w, short h);
};

extern "C" {
void FUN_089ce064(VisualItem *, BoundResource *const *);
void FUN_0896b048(VisualItem *, unsigned char);
void FUN_089cce8c(ImagePanel_089cd228 *);
}

inline void ImagePanel_089cd228::resize(short w, short h)
{
    width = w;
    height = h;
    if (image) {
        reinterpret_cast<UiWidget *>(image)->set_size(w, h);
        FUN_089cce8c(this);
    }
}

extern "C" void FUN_089cd228(ImagePanel_089cd228 *panel, BoundResource *const *resource)
{
    VisualItem *image = panel->image;
    if (!image) {
        image = new VisualItem;
        FUN_089ce064(image, resource);
        panel->image = image;
    } else {
        FUN_089e15dc(DAT_08bf0380, &image->resource, image->key);
        replaceResource(&image->resource, *resource);
        image->service = *resource ? (*resource)->service : 0;
    }
    FUN_0896b048(panel->image, 1);
    panel->resize(panel->width, panel->height);
}
