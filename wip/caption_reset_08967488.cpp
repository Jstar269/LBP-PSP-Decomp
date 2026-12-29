/* LBPMATCH module=EBOOT.BIN start=0x08967488 end=0x08967568 symbol=FUN_08967488 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/screen_layout.h"
extern "C" const float DAT_08bab59c;
struct Fade_08967488 {
    int unk_00;
    float t;
    bool running;
    void finish() { running = false; t = DAT_08bab59c; }
    void set(float v, bool on) { t = v; running = on; }
};
struct Slide_08967488 : Fade_08967488 {
    V4 from, to, now;
    void finish() { Fade_08967488::finish(); now = to; }
};
struct CaptionLabel_08967488 : VObj {
    unsigned flags;
    char pad_08[16];
    LabelText text;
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



static inline void set_text(CaptionLabel_08967488 *label, const unsigned short *s)
{
    FUN_089d1dfc((ScreenLabel *)label, LabelText(s), 0);
}

extern "C" {
void FUN_08967488(CaptionBox_08967488 *o)
{
    o->slide.finish();
    o->fade_out.finish();
    o->fade_in.finish();
    FUN_0896b048(o->panel, false);
    FUN_0896b048(o->unk_4c, false);
    FUN_0896b048(o->unk_48, false);
    o->unk_3c = 0;
    set_text(o->unk_4c, 0);
    set_text(o->label, 0);
}
}
// NOT exact, 18 words differ: order of the constant loads and flag stores.
// Tried: combinations of the fade and slide setters.
// near miss from lane ad1229-v11 (unreviewed)
