/* LBPMATCH module=EBOOT.BIN start=0x08a164a0 end=0x08a1662c symbol=FUN_08a164a0 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v19, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/scene_assembly_08a4e92c.h"

struct StepWorld_08a164a0 : PhysWorld_08a12b64 {
    bool activeOnly;
};

extern "C" {
void FUN_08a10a0c(Body_08a0febc *, Body_08a0febc *, V4, float, float);
void FUN_08a163cc(Body_08a0febc *, float);
}

static inline bool freeBody(Body_08a0febc *body)
{
    return !(body->flags & 0x4000) && (body->flags & 4) && !(body->flags & 8)
        && !(body->flags & 0x40) && !body->owner->root;
}

extern "C" void FUN_08a164a0(StepWorld_08a164a0 *world, float dt)
{
    for (unsigned i = 0; i < world->count; ++i) {
        Body_08a0febc **bodies = world->bodies;
        Body_08a0febc *body = bodies[i];
        if ((!world->activeOnly || (body->flags & 0x800)) && freeBody(body))
            FUN_08a10a0c(body, body, world->gravity, world->unk_2060, dt);
        if ((!world->activeOnly || body->moves()) && (body->flags & 4) && !body->owner->root) {
            if (!(body->flags & 8) && !(body->flags & 0x40) && !(body->flags & 0x4000))
                FUN_08a163cc(body, dt);
            body->unk_a0 = VFPU(vzero_q)();
            body->unk_90 = VFPU(vzero_q)();
            body->spin_bias = 0.0f;
            body->velocity_bias = VFPU(vzero_q)();
        }
    }
}
