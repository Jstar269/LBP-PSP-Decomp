#ifndef LBP_GE_WRITE_089596CC_H
#define LBP_GE_WRITE_089596CC_H
/* Appends commands to a Graphics Engine command list (C++ only). */
#include "lbp/rd4a_gecmd.h"

static inline void ge_put(CmdList *list, unsigned command)
{
    *list->cursor++ = command;
}
static inline unsigned ge_base(unsigned address)
{
    return 0x10000000 | ((address >> 24) & 0xf) << 16;
}
static inline unsigned ge_vertices(unsigned address)
{
    return 0x01000000 | (address & 0xffffff);
}
#endif
