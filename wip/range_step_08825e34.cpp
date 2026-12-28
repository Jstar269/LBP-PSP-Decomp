/* LBPMATCH module=EBOOT.BIN start=0x08825e34 end=0x08825f20 symbol=FUN_08825e34 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m01, Claude Code, Claude Sonnet 5.6); not exact (near miss); names and types await human review. */
#ifndef LBP_STEPPED_RANGE_08825E34_H
#define LBP_STEPPED_RANGE_08825E34_H
/* A range of values in steps; the two functions move a value by whole steps and keep it on the grid. */

struct SteppedRange_08825e34 {
    int unk_00;
    float low;
    float high;
    float step;

    void clamp(float &value) const
    {
        value = value > low ? value : low;
        value = value < high ? value : high;
    }
    void round(float &value) const
    {
        value = static_cast<int>((value - low) / step + 0.5f) * step + low;
        clamp(value);
    }
};

#endif


extern "C" bool FUN_08825e34(const SteppedRange_08825e34 *range, float *value, unsigned count)
{
    if (*value < range->high) {
        *value += range->step * count;
        *value = *value < range->low ? range->low : *value;
        *value = *value > range->high ? range->high : *value;
        range->round(*value);
        return true;
    }
    return false;
}
// NEAR 4 words: in the first clamp retail keeps the value in f0 and the bound in f1; ternary, if, helper and profile variants tried.
// near miss from lane ad1227-m01 (unreviewed)
