/* LBPMATCH module=EBOOT.BIN start=0x08a30ac8 end=0x08a30b2c symbol=FUN_08a30ac8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/motion_player_08a2ee60.h"

extern "C" int FUN_08a2e6f8(MotionChannels *channels);
extern "C" void FUN_08adc5f8(MotionTree *tree, int channel, void *data, int, int, float time);

/* Has the clip written to a channel of its own and returns that channel. */
extern "C" int FUN_08a30ac8(ClipMotion *self, MotionChannels *channels, MotionTree *tree)
{
    int channel = FUN_08a2e6f8(channels);
    FUN_08adc5f8(tree, channel, self->clip->data, 0, 0, self->time);
    return channel;
}
