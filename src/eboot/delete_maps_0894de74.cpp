/* LBPMATCH module=EBOOT.BIN start=0x0894de74 end=0x0894e124 symbol=FUN_0894de74 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/destroy_maps_0894f7c0.cpp; exact match verified; names and types await human review. */
#include "lbp/three_map_owner.h"

extern "C" void FUN_08a9e0cc(void *);

extern "C" void FUN_0894de74(ThreeMapOwner *owner)
{
    owner->~ThreeMapOwner();
    FUN_08a9e0cc(owner);
}
