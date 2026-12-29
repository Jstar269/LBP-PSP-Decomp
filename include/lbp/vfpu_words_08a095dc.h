#ifndef LBP_VFPU_WORDS_08A095DC_H
#define LBP_VFPU_WORDS_08A095DC_H
/* Floats that enter and leave the vector registers as 32-bit words, and a scalar vector made from another one. */
#include "lbp/vfpu.h"

union FloatWord {
    float number;
    int word;
};

VFPU_INLINE V4 scalar_word(float f)
{
    FloatWord bits;
    bits.number = f;
    return VFPU(seti)(VFPU(vzero_s)(), bits.word, 0);
}

VFPU_INLINE float value_word(V4 v)
{
    FloatWord bits;
    bits.number = value(v);
    return bits.number;
}

VFPU_INLINE V4 scalar_copy(V4 s)
{
    return VFPU(insert)(VFPU(vzero_s)(), s, 0);
}
#endif
