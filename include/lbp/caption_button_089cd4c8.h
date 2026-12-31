#ifndef LBP_CAPTION_BUTTON_089CD4C8_H
#define LBP_CAPTION_BUTTON_089CD4C8_H
/* A caption button holds an optional image and an optional scrolling caption. */
#include "lbp/widget_base_08973bc8.h"

struct LabelText;
struct LabelStyle;
struct ModelSlot;
struct ScrollCaption;

struct CaptionImage_089cd4c8 : BaseWidget {
    char pad_18[28];
    CaptionImage_089cd4c8(const ModelSlot &);
};

struct CaptionBase_089cd4c8 : BaseWidget {
    CaptionBase_089cd4c8();
};

struct CaptionButton_089cd4c8 : CaptionBase_089cd4c8 {
    CaptionImage_089cd4c8 *image;
    ScrollCaption *caption;
    BaseWidget *panel;
    short imageWidth, imageHeight;
    int width;

    virtual void slot0();
    CaptionButton_089cd4c8(const LabelText &, LabelStyle *, const ModelSlot &, int, int);
};

#endif
