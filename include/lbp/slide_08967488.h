#ifndef LBP_SLIDE_08967488_H
#define LBP_SLIDE_08967488_H
/* The sliding position of the caption box (needs lbp/vfpu.h first). */
#include "lbp/fade_08967488.h"
#include "lbp/screen_layout.h"

struct Slide_08967488 : Fade_08967488 {
    V4 from, to, now;

    void finish() { running = false; now = to; t = 1.0f; }
};

struct CaptionLabel_08967488 : VObj {
    unsigned flags;
    char pad_08[16];
    LabelText text;

    bool empty() const { return !text.data || !text.length; }
};

struct CaptionBox_08967488 {
    char pad_00[60];
    int unk_3c;
    CaptionLabel_08967488 *panel;
    CaptionLabel_08967488 *label;
    CaptionLabel_08967488 *unk_48;
    CaptionLabel_08967488 *unk_4c;
    Fade_08967488 fade_out;
    Fade_08967488 fade_in;
    Slide_08967488 slide;
};

extern "C" void FUN_0896b048(CaptionLabel_08967488 *, bool on);
#endif
