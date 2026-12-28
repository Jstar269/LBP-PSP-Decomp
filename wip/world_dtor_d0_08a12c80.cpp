/* LBPMATCH module=EBOOT.BIN start=0x08a12c80 end=0x08a12da0 symbol=_ZN9PhysWorldD0Ev lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-app-frame, Claude Code); exact match verified; names and types await human review. */
#include "lbp/phys_world.h"

PhysWorld::~PhysWorld()
{
  Clear();
}
// NEAR: 2 words (everything else equal, 71/71 resp. 72/72 words). Retail fills the delay slot of the `beq v1,v0` that guards
// the member-array destructor loop with `li s1,4` and issues `addiu s0,s2,8248` before it; ours has the two the other
// way round (word swap at +0xd0). The loop is GCC's own expansion of `JointVec joints[4]` destruction.
// Ruled out: `Clear()` inlined member vs a plain body (same result), a wrapper struct around the array, a nested
// libstdc++-like vector base class, gcc404xs-Os (69 words off) and -O3 (same 2 words). D1 and D0 are the same source:
// the header's symbol is _ZN9PhysWorldD1Ev / _ZN9PhysWorldD0Ev and symbols/EBOOT.BIN.txt gets _ZTV9PhysWorld = 0x08bc3520.
// near miss from lane lbp-app-frame (unreviewed)
