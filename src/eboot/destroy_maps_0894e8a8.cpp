/* LBPMATCH module=EBOOT.BIN start=0x0894e8a8 end=0x0894eb50 symbol=FUN_0894e8a8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vb, Gemini 4 Neon), after src/eboot/destroy_maps_0894f7c0.cpp; exact match verified; names and types await human review. */
#include "lbp/three_map_owner.h"

extern "C" void FUN_0894e8a8(ThreeMapOwner *owner)
{
    owner->~ThreeMapOwner();
}
