/* LBPMATCH module=EBOOT.BIN start=0x08a15368 end=0x08a154a4 symbol=FUN_08a15368 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-app-frame, Claude Code); exact match verified; names and types await human review. */
#include "lbp/phys_world.h"

extern const float DAT_08babcfc;
extern const float DAT_08bad900;
extern const float DAT_08babcd0;
extern "C" float FUN_08b84c50(float base, float exponent);
extern "C" void FUN_08a0af3c(Joint *joint);
extern "C" void FUN_08a14e1c(float dt, Joint *joint);

extern "C" void FUN_08a15368(float dt, Joint *joint)
{
  float x = joint->unk_c0;
  if (0.0f < x) {
    float rel = -(joint->bodyB->unk_20 - joint->bodyA->unk_20) * joint->unk_bc;
    float k = rel * DAT_08babcd0 + x * (joint->unk_bc * -joint->unk_b0) * DAT_08bad900;
    float impulse = k + FUN_08b84c50(x, DAT_08babcfc) * (rel - joint->unk_b0 * joint->unk_bc - k);
    unsigned int bit7 = joint->flagBit7;
    if (!bit7) {
      joint->bodyA->unk_20 -= impulse * joint->bodyA->unk_18;
      joint->bodyB->unk_20 += impulse * joint->bodyB->unk_18;
    } else {
      FUN_08a0af3c(joint);
    }
  }
  FUN_08a14e1c(dt, joint);
}
// NEAR: lbpmatch 79/79 words, every instruction is present; 13 words are in a different order inside the first
// basic block (retail loads bodyB, bodyA, p, bodyB->0x20, bodyA->0x20, negates p and only then loads q; ours loads q
// before the two body reads and multiplies q * -p earlier). What this form got right: re-reading joint->bodyA/bodyB
// after the pow call (no cached pointers: caching costs two saved registers and 4 words), the three constants as
// extern const float DAT_ symbols (they sit 7 KB apart in retail's merged .rodata, a rodata= key cannot place them),
// `unsigned int bit7 = joint->flagBit7; if (!bit7)` for retail's `ext` (a plain `if (!joint->flagBit7)` gives andi).
// Ruled out: reordering the statements/expressions (the scheduler gives the same block for 5 spellings), (A-B)*q instead
// of -(B-A)*q, gcc404xs-Os (25 words), -O3 (same 13), -O1.
// lbpcheck: not run (virtual-free but calls pow and a tail call it cannot model).
// near miss from lane lbp-app-frame (unreviewed)
