/* LBPMATCH module=EBOOT.BIN start=0x08a1662c end=0x08a16730 symbol=FUN_08a1662c lang=c++ cc=gcc404xs-O2 rodata=0x08bc3650 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-app-frame, Claude Code); exact match verified; names and types await human review. */
#include "lbp/phys_world.h"

struct PhysSystem {
  void *first;
};
extern PhysSystem *DAT_08be84a4;
extern "C" void FUN_08a164a0(float dt, PhysWorld *world);
extern "C" void FUN_08a116d8(float dt, PhysWorld *world);
extern "C" void FUN_089fa27c(float dt, PhysSystem *sys);
extern "C" void FUN_08a13ca4(float dt, PhysWorld *world, PhysSystem *sys);
extern "C" void FUN_08a123b4(float dt, PhysWorld *world);
extern "C" void FUN_08a72aa8(void *p);
extern "C" void FUN_08a11434(PhysWorld *world);
extern "C" void FUN_08a112e8(PhysWorld *world);

extern "C" void FUN_08a1662c(float dt, PhysWorld *world)
{
  PhysSystem *sys = DAT_08be84a4;
  FUN_08a164a0(dt, world);
  FUN_08a116d8(dt, world);
  FUN_089fa27c(dt, sys);
  if (0.0f < dt) {
    FUN_08a13ca4(dt, world, sys);
  }
  FUN_08a123b4(dt, world);
  FUN_08a72aa8(DAT_08be84a4->first);
  FUN_08a11434(world);
  if (!world->clockFrozen) {
    world->clock += dt;
  }
  if (world->clock >= 3600.0f) {
    FUN_08a112e8(world);
  }
}
// NEAR: lbpmatch 64/65 words, everything else equal; the only difference is the scheduling around the first float
// compare `0.0f < dt`: retail is `mtc1 zero,$f0; mov.s $f12,$f20; move a1,s0; c.lt.s $f0,$f20; nop; bc1f`; ours puts
// `c.lt.s` before `move a1,s0` and fills the hazard slot with it (one word fewer, a 2-word order swap).
// Same wall as the owner-decision entry "retail has no mtc1 hazard" (docs/TOOLCHAIN.md 2026-11-04).
// Ruled out: gcc404xs-Os (58 words), -O1 (53), -O3 (64, same); `dt > 0.0f`; call argument order; local temp for the
// clock (57 words). The TU is gcc404xs-O2 (same as src/eboot/world_clock_wrap_08a112e8.cpp).
// near miss from lane lbp-app-frame (unreviewed)
