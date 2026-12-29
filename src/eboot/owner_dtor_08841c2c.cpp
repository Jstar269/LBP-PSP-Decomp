/* LBPMATCH module=EBOOT.BIN start=0x08841c2c end=0x08841c58 symbol=_ZN14Owner_08841744D1Ev lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/bit_buffer_owner_08841744.h"

extern "C" void FUN_088050b8(Resource_08841744 *resource);

Owner_08841744::~Owner_08841744()
{
  if (resource)
    FUN_088050b8(resource);
}
