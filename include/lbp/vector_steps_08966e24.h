#ifndef LBP_VECTOR_STEPS_08966E24_H
#define LBP_VECTOR_STEPS_08966E24_H
/* A vector that goes from one value to another. 0x08966e24 starts it (unk_04 = 0, unk_08 set, current = from); its owners end it with
   unk_04 = 1, unk_08 cleared and current = to (0x08967e24, 0x089dc8f4, 0x089dda10). */
#include "lbp/vfpu.h"

struct VectorSteps_08966e24 {
    char pad_00[4];
    float unk_04;
    bool unk_08;
    V4 from;       /* +16 */
    V4 to;         /* +32 */
    V4 current;    /* +48 */
};

#endif
