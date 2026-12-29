#ifndef LBP_UNITS_DESTROY_TARGETS_08A6DC58_H
#define LBP_UNITS_DESTROY_TARGETS_08A6DC58_H
/* Complete and deleting entry points for the target array destructor. */
#include "lbp/target_array_08a6dc58.h"

/* 0x08a6dc58 */
/* 0x08a6dcac */
TargetArray_08a6dc58::~TargetArray_08a6dc58()
{
    FUN_08a537dc(FUN_08a50fbc(), key);
    delete[] ids;
}
#endif
