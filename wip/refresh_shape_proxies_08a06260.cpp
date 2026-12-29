/* LBPMATCH module=EBOOT.BIN start=0x08a06260 end=0x08a06344 symbol=FUN_08a06260 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/collision_spaces_089f8cc4.h"

extern "C" void FUN_08a18e6c(BroadPhase *, ShapeProxy *);

inline bool isIn(const CollisionShape *shape, int i) { return shape->spaces & (1 << i); }

extern "C" void FUN_08a06260(ShapeBody *body)
{
    for (ShapeIterator it = body->shapes.begin(); it != body->shapes.end(); ++it) {
        CollisionShape *shape = *it;
        for (int i = 0; i != 5; ++i) {
            bool empty = body->shapes.size() == 0;
            unsigned spaces = empty ? 0 : body->shapes.front()->spaces;
            unsigned bit = 1 << i;
            if (spaces & bit)
                FUN_08a18e6c(collisions()->spaces[i]->broadPhase, *(shape->proxies + i));
        }
    }
}
// NEAR: two words: retail has `1 << i` in $v1 and the space bits in $a0, ours the other way round.
// Got right by the bool `empty` with a conditional value and by `*(proxies + i)`. Ruled out: both operand orders, a named bit, inline predicates.
// near miss from lane ad1227-m18 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 2 words differed in the lane
