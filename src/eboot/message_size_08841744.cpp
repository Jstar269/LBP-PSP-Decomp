/* LBPMATCH module=EBOOT.BIN start=0x08841744 end=0x088417b4 symbol=FUN_08841744 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/bit_buffer_owner_08841744.h"

struct Limits_08841744 {
  char pad_00[8];
  int bits; /* +8 */
};

extern "C" Limits_08841744 *DAT_08befcac;
extern "C" Sizes_08841744 *FUN_0891d6e4(Sizes_08841744 **record);

extern "C" int FUN_08841744(Owner_08841744 *self, bool own)
{
  int bits;
  if (own)
    bits = FUN_0891d6e4(self->resource->record)->first_bits + FUN_0891d6e4(self->resource->record)->second_bits + 3;
  else
    bits = DAT_08befcac->bits + 8;
  return (unsigned)(bits + 7) / 8 + 12;
}
