/* LBPMATCH module=EBOOT.BIN start=0x08a72aa8 end=0x08a72bc4 symbol=FUN_08a72aa8 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/components_08a72aa8.h"
extern "C" void FUN_08a103cc(Body_08a0febc *);

extern "C" void FUN_08a72aa8(Groups_08a72aa8 *self)
{
    for (int i = 0; i < self->count; ++i) {
        BodyGroup_08a72aa8 &group = self->groups[i];
        unsigned ready = 0;
        for (unsigned j = 0; j < group.count; ++j) {
            Body_08a0febc *body = group.members[j]->body;
            if (body && body->rest_time > 0.5f)
                ++ready;
        }
        if (group.count == ready) {
            for (unsigned j = 0; j < group.count; ++j) {
                Body_08a0febc *body = group.members[j]->body;
                if (body)
                    FUN_08a103cc(body);
            }
        }
    }
}
