/* LBPMATCH module=EBOOT.BIN start=0x08810554 end=0x0881059c symbol=FUN_08810554 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Frame_08810554 {
    char pad_00[176];
    V4 low, high;
    char pad_d0[40];
    float zoom;
};
extern const float DAT_08babca0, DAT_08babca4, DAT_08babca8, DAT_08babcac, DAT_08bc6830;

extern "C" void FUN_08810554(Frame_08810554 *frame)
{
    V4 low = scalar(DAT_08babca0);
    V4 high = scalar(DAT_08babca8);
    low = VFPU(seti)(low, 0, 2);
    low = VFPU(set)(low, DAT_08babca4, 1);
    high = VFPU(set)(high, DAT_08babcac, 1);
    high = VFPU(seti)(high, 0, 2);
    frame->low = low;
    frame->high = high;
    frame->zoom = DAT_08bc6830;
}
// 7 words: retail sets high.x before low.x, and lane z of high is a vmov.s from lane z of low. With copy_z for it the two registers
// change places. Ruled out: all interleavings of the two rows, a struct of two vectors.
// near miss from lane ad1229-v02 (unreviewed)
