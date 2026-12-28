/* LBPMATCH module=EBOOT.BIN start=0x089f747c end=0x089f74e8 symbol=FUN_089f747c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"
struct Handle_089f747c {
    SlotResource *resource;
    int index, count;
};
extern "C" void FUN_089f747c(Handle_089f747c *dst, const ResourceSlot &src)
{
    dst->resource = src.ptr;
    if (dst->resource)
        dst->resource->retain();
    dst->index = -1;
    dst->count = 0;
}
