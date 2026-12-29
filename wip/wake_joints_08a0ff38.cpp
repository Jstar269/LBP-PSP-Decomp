/* LBPMATCH module=EBOOT.BIN start=0x08a0ff38 end=0x08a10024 symbol=FUN_08a0ff38 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/joint_vector_08a04bd0.h"

struct Joint_08a0ff38;
struct Assembly_08a0ff38 { char unk_00[160]; JointVector<Joint_08a0ff38> joints; };
struct Body_08a0ff38 {
    unsigned bits0 : 3;
    unsigned dynamic : 1;
    unsigned bits4 : 2;
    unsigned awake : 1;
    unsigned bits7 : 25;
    Assembly_08a0ff38 *assembly;

    bool isAwake() const { return awake; }
    bool isDynamic() const { return dynamic; }
};
struct Joint_08a0ff38 {
    void *vtable;
    Body_08a0ff38 *a, *b;
    char unk_0c[88];
    unsigned bits0 : 2;
    unsigned driven : 1;

    bool isDriven() const { return driven; }
};
extern "C" void FUN_08a0a254(Joint_08a0ff38 *);
extern "C" void FUN_08a10024(Body_08a0ff38 *);

inline void wake(Body_08a0ff38 *body)
{
    if (body->isDynamic() && !body->isAwake())
        FUN_08a10024(body);
}

/* Wakes the bodies on the other side of a sleeping body's joints. */
extern "C" void FUN_08a0ff38(Body_08a0ff38 *body)
{
    if (body->awake)
        return;
    Assembly_08a0ff38 *assembly = body->assembly;
    typedef JointVector<Joint_08a0ff38>::Iterator Iterator;
    for (Iterator it = assembly->joints.begin(); it != assembly->joints.end(); ++it) {
        Joint_08a0ff38 *joint = *it;
        wake(joint->a);
        wake(joint->b);
        if (joint->isDriven())
            FUN_08a0a254(joint);
    }
}
// NEAR: three words: retail compares `finish, it`, ours `it, finish` (twice), and retail reads the driven bit with `ext`, ours with `andi`.
// Ruled out: raw pointers, the comparison written the other way round, unsigned, bool and named forms of the driven bit.
// near miss from lane ad1227-m18 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 3 words differed in the lane
