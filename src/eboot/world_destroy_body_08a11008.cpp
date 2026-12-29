/* LBPMATCH module=EBOOT.BIN start=0x08a11008 end=0x08a110b4 symbol=FUN_08a11008 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lbp-decomp lane, then decomp-opus lane 2026-11-04, Claude Opus 5.5); a signed loop index compared with `(int)count` gives retail's `beq i,count` exit compare; exact match verified; names and types await human review. */
#include "lbp/phys_world_08a12b64.h"

extern "C" void FUN_08a11008(PhysWorld_08a12b64 *world, Body_08a0febc *body)
{
  if (world->ground == body)
    return;
  world->Destroy(body);
}
