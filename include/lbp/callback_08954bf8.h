#ifndef LBP_CALLBACK_08954BF8_H
#define LBP_CALLBACK_08954BF8_H
/* Allocation result and the size that succeeded, with an optional allocator. */
#include "lbp/rd4c_freebuf.h"
struct Callback_08954bf8 {
    struct Rd4cFreeBuf buffer;
    void *(*fn)(unsigned);
    void (*release)(void *);
};

extern void *FUN_0894fad8(struct Callback_08954bf8 *cb, unsigned size);

#endif
