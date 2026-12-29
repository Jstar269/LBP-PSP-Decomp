/* LBPMATCH module=EBOOT.BIN start=0x08a5fdc4 end=0x08a5fee0 symbol=FUN_08a5fdc4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_draw_08a31c54.h"

struct Widget_08a5fdc4 : SceneObject {
    char unk_98[560];
    int mode_2c8;
    char unk_2cc[32];
    unsigned char flag_2ec;
    char unk_2ed[7];
    int val_2f4;
    int on() const { if (mode_2c8 == 1) return flag_2ec ^ 1; return flag_2ec; }
};

extern "C" void FUN_08a6aad8(int, int, int);
extern "C" void FUN_08a3601c(Widget_08a5fdc4 *self);

extern "C" void FUN_08a5fdc4(Widget_08a5fdc4 *self)
{
    if (DAT_08bdc188->space() <= 0x6000)
        return;
    if (isShown(self)) {
        int val = self->on();
        int target = self->v25();
        if (val == 1)
            FUN_08a6aad8(target, self->val_2f4, 1);
        else
            FUN_08a6aad8(target, self->val_2f4, 0);
    }
    FUN_08a3601c(self);
}
// Differs: 72 words against 71. Everything up to +0xa4 has retail's shape; retail loads flag_2ec once into s1 in the delay slot of
// `beq v1,v0` and the arm behind the end is only `xori s1,s1,1`; this form loads the flag again in that arm (beql, lbu v0, xori s1,v0).
// Ruled out: val as bool, int, unsigned int or unsigned char, flag_2ec as bool or unsigned char, `!val`, `^ 1`, if/else, switch, ?:,
// inline getter by value and by reference; one load before the test always becomes a movz (no branch).
// near miss from lane ad1227-m06 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 34 words differed in the lane
