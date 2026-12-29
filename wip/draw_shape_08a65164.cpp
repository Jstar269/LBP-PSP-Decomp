/* LBPMATCH module=EBOOT.BIN start=0x08a65164 end=0x08a652cc symbol=FUN_08a65164 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m20, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_draw_08a31c54.h"

struct Shape_08a65164 { char unk_00[168]; void *payload; };
struct Object_08a65164 : SceneObject {
    char unk_98[448];
    int shape_count;                /* +0x258 */
    Shape_08a65164 *shapes[6];
    float unk_274;                  /* +0x274: the square of a radius */
    char unk_278[60];
    unsigned char mode;             /* +0x2b4 */
};
extern "C" {
    void FUN_08a34618(Object_08a65164 *self);
    void FUN_08a25d40(const SceneMatrix &placement);
    void FUN_08a26bd8(void *payload, unsigned flag);
    void FUN_08a6affc(Object_08a65164 *self);
    float sqrtf(float);
}

/* Draws the last shape of the object at its placement, when the command list still has room. */
extern "C" void FUN_08a65164(Object_08a65164 *self)
{
    if (DAT_08bdc188->space() < 0x6001)
        return;
    if (self->shape_count == 0)
        FUN_08a6affc(self);
    else {
        FUN_08a34618(self);
        if (isShown(self)) {
            FUN_08a25d40(self->v21());
            FUN_08a26bd8(self->shapes[self->shape_count - 1]->payload, 0);
        }
    }
    if (self->mode == 1) {
        FUN_08980340(self->v21(), sqrtf(self->unk_274));
    }
}
// near miss: 4 words at the end: retail beqzl to the shared tail and j to the drawing arm, ours bnezl to the arm and j to the tail.
// Ruled out: an inline helper with an early return, the test through a bool, the arms swapped, goto.
// near miss from lane ad1227-m20 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 4 words differed in the lane
