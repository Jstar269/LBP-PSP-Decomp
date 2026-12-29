/* LBPMATCH module=EBOOT.BIN start=0x08a11918 end=0x08a11998 symbol=FUN_08a11918 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lbp-decomp lane 2026-11-04, Claude Opus 5.5); exact match verified; names and types await human review. */
#include "lbp/phys_world_08a12b64.h"

extern "C" void *FUN_08a9e838(unsigned int size);
extern "C" void FUN_08a10664(Body_08a0febc *body, void *owner, int kind);

extern "C" Body_08a0febc *FUN_08a11918(PhysWorld_08a12b64 *world, int kind, void *owner)
{
  Body_08a0febc *body = static_cast<Body_08a0febc *>(FUN_08a9e838(272));
  FUN_08a10664(body, owner, kind);
  if (world->count < 2048)
    world->bodies[world->count++] = body;
  return body;
}
