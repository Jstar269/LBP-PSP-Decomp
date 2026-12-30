#ifndef LBP_BUFFERS_UNIT_089498E8_H
#define LBP_BUFFERS_UNIT_089498E8_H
/* Complete and deleting destructors of the resource buffer owner. */
#include "lbp/buffers_089499a8.h"

/* 0x089498e8 */
/* 0x089499a8 */
Buffers_089499a8::~Buffers_089499a8()
{
    if (arrays.dataB) {
        delete[] arrays.dataB;
        arrays.dataB = 0;
        arrays.sizeB = 0;
    }
    if (arrays.dataA) {
        delete[] arrays.dataA;
        arrays.dataA = 0;
        arrays.sizeA = 0;
    }
}
#endif
