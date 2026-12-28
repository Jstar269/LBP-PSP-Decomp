/* LBPMATCH module=EBOOT.BIN start=0x08a23ea0 end=0x08a23f64 symbol=FUN_08a23ea0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet WIP revised by Codex GPT-6); exact match verified; names and types await human review. */

#include "lbp/rd4a_gecmd.h"

typedef unsigned int uint;
typedef unsigned short ushort;

struct SpriteBlock {
  uint jumpBase;
  uint jump;
  ushort vertices[8];  /* Two packed vertices, colour followed by x, y and z. */
  uint disable;
  uint vertexType;
  uint vertexBase;
  uint vertexAddress;
  uint primitive;
  uint restore;
};

extern struct CmdList *DAT_08bdc188;

static inline uint baseCommand(const void *address)
{
  return 0x10000000u | ((((uint)address >> 24) & 0xf) << 16);
}

void FUN_08a23ea0(ushort x0, ushort y0, ushort x1, ushort y1, ushort z, ushort colour)
{
  struct CmdList *list = DAT_08bdc188;
  struct SpriteBlock *block = (struct SpriteBlock *)list->cursor;
  ushort *v = block->vertices;
  v[0] = colour;
  v[1] = x0;
  v[2] = y0;
  v[3] = z;
  v[4] = colour;
  v[5] = x1;
  v[6] = y1;
  v[7] = z;

  /* Jump past the inline vertices, then draw them as one sprite. */
  block->jumpBase = baseCommand(&block->disable);
  block->jump = 0x08000000u | ((uint)&block->disable & 0xffffff);
  block->disable = 0x1e000000;
  block->vertexType = 0x12800118;
  block->vertexBase = baseCommand(v);
  block->vertexAddress = 0x01000000u | ((uint)v & 0xffffff);
  block->primitive = GE_CMD_PRIM_SPRITES | 2;
  block->restore = 0x1e000001;
  list->cursor = (uint *)(block + 1);
}
