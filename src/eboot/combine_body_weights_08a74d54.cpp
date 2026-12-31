/* LBPMATCH module=EBOOT.BIN start=0x08a74d54 end=0x08a74f0c symbol=FUN_08a74d54 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v20, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/thing_08a710e4.h"

extern "C" void FUN_08a10904(Body_08a0febc *);

static inline float weight(Body_08a0febc *body, float scale)
{
    FUN_08a10904(body);
    float factor = (body->flags & 0x200) ? 0.0f : scale * body->unk_d4;
    return factor * body->unk_d0;
}

extern "C" void FUN_08a74d54(AssemblyObject *object)
{
    AssemblyObject *root = object->root;
    if (root == 0)
        root = object;
    Body_08a0febc *body = root->v37();
    float scale = 1.0f / body->unk_e4;
    float initial = weight(body, scale);
    V4 &combined = body->unk_c0;
    V4 sum = point2(scale2(combined, scalar(initial)));
    float total = initial;
    bool active = body->unk_d0 > 0.0f;
    ListLink &head = root->members.head;
    for (ListLink *it = head.next; it != &head; it = it->next) {
        Body_08a0febc *member = static_cast<Node_088adcb8<SceneObject *> *>(it)->value->v37();
        float amount = weight(member, scale);
        V4 weighted = point2(scale2(member->unk_c0, scalar(amount)));
        V4 next = point2(add2(sum, weighted));
        total += amount;
        sum = next;
        active |= member->unk_d0 > 0.0f;
    }
    combined = sum;
    body->unk_d0 = total;
    body->unk_b4_0 = active;
}
