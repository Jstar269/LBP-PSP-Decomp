/* LBPMATCH module=EBOOT.BIN start=0x08967e24 end=0x08967f04 symbol=FUN_08967e24 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/slide_08967488.h"

static inline bool e1(CaptionLabel_08967488 *l) { return l->text.data == 0 || l->text.length == 0; }
static inline bool e2(CaptionLabel_08967488 *l) { if (l->text.data) return l->text.length == 0; return true; }
static inline int e3(CaptionLabel_08967488 *l) { return l->text.data == 0 || l->text.length == 0; }
static inline bool h1(CaptionLabel_08967488 *l) { if (l->text.data == 0) return false; return l->text.length != 0; }

extern "C" {
V4 FUN_08966cfc(CaptionBox_08967488 *);
void FUN_08966e24(Slide_08967488 *, const V4 *from, const V4 *to);
void FUN_0896711c(CaptionBox_08967488 *);

void FUN_08967e24(CaptionBox_08967488 *o)
{
    if (!o->label->empty()) {
        FUN_089d299c((ScreenLabel *)o->label, 240, 1, 0);
        FUN_0896b048(o->unk_4c, false);
        FUN_0896b048(o->unk_48, false);
        V4 p = FUN_08966cfc(o);
        if (o->panel->flags & 4)
            FUN_08966e24(&o->slide, &o->slide.now, &p);
        else {
            o->slide.to = p;
            o->slide.Fade_08967488::finish(); o->slide.now = p;
        }
        FUN_0896b048(o->panel, true);
        FUN_0896711c(o);
        o->fade_in.start();
    }
}
}
// NOT exact, 50 words differ: ours is one word longer; order of the flag and constant stores around the empty-text test.
// Tried: inline and written-out test, store orders. The block layout does match.
// near miss from lane ad1229-v11 (unreviewed)
