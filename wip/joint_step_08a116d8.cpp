/* LBPMATCH module=EBOOT.BIN start=0x08a116d8 end=0x08a118b0 symbol=FUN_08a116d8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-app-frame, Claude Code); exact match verified; names and types await human review. */
#include "lbp/phys_world.h"

extern "C" void FUN_08a0e664(float dt, float a, float b, float c, JointMotor *motor, Joint *joint);
extern "C" void FUN_08a0a254(Joint *joint);

extern "C" void FUN_08a116d8(float dt, PhysWorld *world)
{
  for (int i = 0; i < 4; i++) {
    JointVec &list = world->joints[i];
    for (JointIter it = list.Begin(); it != list.End(); ++it) {
      Joint *joint = *it;
      JointMotor *motor = joint->GetMotor();
      if (joint->skipA | joint->skipB) {
        continue;
      }
      if ((joint->bodyA->flags | joint->bodyB->flags) & 0x100) {
        joint->awake = 0;
      }
      unsigned int awake = joint->awake;
      if (!awake) {
        if (world->clockFrozen) {
          joint->UpdateStep(dt);
        } else {
          joint->Update(dt);
        }
        continue;
      }
      if (motor == 0) {
        continue;
      }
      float before = motor->unk_4c;
      float a = joint->GetMotorA();
      float b = joint->GetMotorB();
      float c = joint->GetMotorC();
      FUN_08a0e664(dt, a, b, c, motor, joint);
      if (before != motor->unk_4c) {
        FUN_08a0a254(joint);
      }
    }
  }
}
// NEAR: lbpmatch 116/118 words (retail has two words more); aligned edit distance 9 words, all from ONE difference:
// retail keeps the loop bound of the outer loop in a callee-saved register (`li s6,4` before the loop, `bne s4,s6`
// at the bottom, one more saved register and frame +4); ours emits `li v0,4` at the bottom. The same loop shape in
// src/eboot/world_clock_wrap_08a112e8.cpp (same TU, -O2) does hoist the constant.
// What reproduced the rest: a bit-field word at +0x64 (ext/ins, `skipA | skipB` with a non-short-circuit |, the awake bit
// read through a local `unsigned int awake`), an iterator class with by-value Begin()/End() accessors (gives retail's
// `move s1,v1` / `move v1,s1` loop shape and the `beql v0,s1` operand order; a raw pointer loop, or a class with
// public begin/end fields, does not), and `if (frozen) UpdateStep else Update` for the out-of-line slot-8 call.
// Ruled out for the hoist: `i != 4`, `++i`, do-while, `const int` bound, unsigned index, gcc404xs-Os/-O3 not tried.
// lbpcheck: NOT_CHECKED (virtual calls cannot be modelled).
// near miss from lane lbp-app-frame (unreviewed)
