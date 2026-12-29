/* LBPMATCH module=EBOOT.BIN start=0x089598ac end=0x08959974 symbol=FUN_089598ac lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"
extern const char DAT_08bb8028[], DAT_08bb7fa8[];

/* vertex type, base, vertex address and primitive commands: one draw call of the GE command list */
static inline void draw(struct CmdList *l, unsigned vtype, unsigned prim, const void *vertices)
{
  unsigned *p = l->cursor;
  *p++ = 0x12000000 | vtype;
  *p++ = (((unsigned)vertices >> 24) & 0xf) << 16 | 0x10000000;
  *p++ = ((unsigned)vertices & 0xffffff) | 0x1000000;
  *p++ = prim;
  l->cursor = p;
}

void FUN_089598ac(int unused, unsigned char flag)
{
  struct CmdList *l = DAT_08bdc188;
  *l->cursor++ = 0xcb000000;       /* texture flush */
  if (flag)
    draw(l, 0x1e3, 0x4040004, DAT_08bb8028);
  else
    draw(l, 0x1e3, 0x4040004, DAT_08bb7fa8);
}
// One inline draw call per arm: the address words are then computed in each arm and hoisted, each with its own lui for the command byte (four in all). Computed once at the
// top of the function the constants are shared.
