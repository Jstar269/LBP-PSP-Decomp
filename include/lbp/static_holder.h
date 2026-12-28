#ifndef LBP_STATIC_HOLDER_H
#define LBP_STATIC_HOLDER_H

/* The per-file guard objects of a static-initialised header: the first one constructed clears a shared block, the last
   one destroyed frees it. STATIC_HOLDER defines the guard type and this file's guard. */
#include "lbp/static_init_block.h"

extern "C" void FUN_08adb8a4(void *p);

/* An initial value the compiler computes at run time (an inline function's result in the original header). */
template <class T> inline T dyn(T v) { return v; }

#define STATIC_HOLDER(NAME, COUNT, BLOCK) \
    extern unsigned long long COUNT; \
    extern StaticInitBlock BLOCK; \
    struct NAME { \
        NAME() \
        { \
            if (++COUNT == 1) { \
                BLOCK.f8 = 0; \
                BLOCK.fc = 0; \
                BLOCK.f10 = 0; \
                BLOCK.f4 = 0; \
                BLOCK.p = 0; \
                BLOCK.f14 = 0; \
            } \
        } \
        ~NAME() \
        { \
            if (--COUNT == 0 && BLOCK.p != 0) \
                FUN_08adb8a4(BLOCK.p); \
        } \
    }; \
    static NAME NAME##_guard

#endif
