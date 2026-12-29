/* LBPMATCH module=EBOOT.BIN start=0x089f8b5c end=0x089f8c00 symbol=FUN_089f8b5c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/collision_broker_089f8ad4.h"
#include "lbp/slot_pool_08a034f8.h"

extern "C" void FUN_08a03b0c(Ranged *range, Shape_08a05258 *shape);

extern "C" void FUN_089f8b5c(CollisionBroker_089f8ad4 *self, Shape_08a05258 *shape)
{
    unsigned i;
    for (i = 0; i < self->range_count; ++i) {
        Ranged *range = self->ranges[i];
        int mask = 1 << range->index;
        if (shape->ranges & mask)
            FUN_08a03b0c(range, shape);
    }
}
