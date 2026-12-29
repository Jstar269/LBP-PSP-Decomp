/* LBPMATCH module=EBOOT.BIN start=0x089f8ad4 end=0x089f8b5c symbol=FUN_089f8ad4 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/collision_broker_089f8ad4.h"

extern unsigned FUN_08a02df8(struct Ranged *range, int count);

unsigned FUN_089f8ad4(struct CollisionBroker_089f8ad4 *self, int owners, int count)
{
    unsigned room = 0;
    if (self->owner_count + owners < 2560) {
        unsigned all = 1;
        int i;
        for (i = 0; i < 5; ++i)
            all &= FUN_08a02df8(self->ranges[i], count);
        room = all;
    }
    return room;
}
