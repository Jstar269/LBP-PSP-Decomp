/* LBPMATCH module=EBOOT.BIN start=0x08a2ff9c end=0x08a30140 symbol=FUN_08a2ff9c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the answer "both loop" is kept in two variables; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

/* Plays a clip: from the given phase, or in step with the current motion when both loop. A clip that does not loop is kept as the queued motion. */
extern "C" bool FUN_08a2ff9c(MotionPlayer *self, MotionClip *clip, unsigned flags, float time, float phase)
{
    bool looping = flags & 1;
    int phased = looping;
    MotionRef<ClipMotion> motion = FUN_08a2fea0(self);
    motion->clip = clip;
    motion->looping = looping;
    MotionRef<Motion> next(motion);
    bool in_step = looping;
    if (!self->swapLooping(looping))
        in_step = phased = false;
    FUN_08a2f7f8(self, next, in_step, time);
    if (!phased)
        next->setPhase(phase);
    if (!looping)
        self->queued = motion;
    return true;
}
