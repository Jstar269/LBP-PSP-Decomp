#ifndef LBP_OUTPUT_STREAM_0894B890_H
#define LBP_OUTPUT_STREAM_0894B890_H
/* Buffered output stream with a size-only mode and a high-water mark. */
#include "lbp/outfit_store_08906050.h"

extern "C" void FUN_089218b4(Buffer_08906050 *, int, int);

inline unsigned swapWord_0894b890(unsigned x)
{
    return (x << 24) | ((x & 0xff00u) << 8) | ((x >> 8) & 0xff00u) | (x >> 24);
}
#endif
