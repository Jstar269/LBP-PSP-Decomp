/* LBPMATCH module=EBOOT.BIN start=0x0890d3a4 end=0x0890d438 symbol=FUN_0890d3a4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"
extern float DAT_08bef16c;
extern const float DAT_08bdb5c8;
extern "C" void FUN_0890cc34(Countdown *self);
extern "C" void FUN_0890adc4(char *part, unsigned char all);
extern "C" void FUN_08911e0c(char *part);

/* Counts down by one; at the end the game restarts. */
extern "C" void FUN_0890d3a4(Countdown *self, int mode)
{
    if (self->left <= DAT_08bef16c)
        return;
    self->left -= DAT_08bdb5c8;
    self->mode = mode;
    if (self->left <= DAT_08bef16c) {
        FUN_0890cc34(self);
        self->unk_2c = 0;
    } else {
        if (mode == 2) {
            FUN_0890adc4(self->world->unk_400, 0);
            FUN_08911e0c(self->world->unk_380);
        }
        self->unk_2c = 0;
    }
}
// NEAR 10 words. Retail loads self->left into f0 and hoists `lui v0` of the 1.0 at 08bdb5c8 above the compare, with its lwc1 in the bc1t slot; ours keeps the load after the branch.
// Ruled out: locals for left/step/limit in each order, an inline helper, const locals, gcc404xs-O2 (33 words).
// near miss from lane ad1227-s05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 10 words differed in the lane
