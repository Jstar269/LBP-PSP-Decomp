/* LBPMATCH module=EBOOT.BIN start=0x08a241ac end=0x08a2427c symbol=FUN_08a241ac lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"

typedef unsigned int uint;
typedef unsigned short ushort;

struct GeFullBlock_08a241ac {
  uint jumpBase;
  uint jump;
  ushort vertices[8];
  uint enable;
  uint disable1;
  uint disable2;
  uint vertexType;
  uint vertexBase;
  uint vertexAddress;
  uint primitive;
  uint restore2;
  uint restore1;
};

static inline uint baseCommand_08a241ac(const void *address)
{
  return 0x10000000u | ((((uint)address >> 24) & 0xf) << 16);
}

void FUN_08a241ac(ushort colour, struct CmdList *list)
{
  struct GeFullBlock_08a241ac *block = (struct GeFullBlock_08a241ac *)list->cursor;
  ushort *v = block->vertices;
  v[0] = colour;
  v[1] = 0;
  v[2] = 0;
  v[3] = 10;
  v[4] = colour;
  v[5] = 480;
  v[6] = 272;
  v[7] = 10;
  block->jumpBase = baseCommand_08a241ac(&block->enable);
  block->jump = 0x08000000u | ((uint)&block->enable & 0xffffff);
  block->enable = 0x21000001;
  block->disable1 = 0x1e000000;
  block->disable2 = 0x23000000;
  block->vertexType = 0x12800118;
  block->vertexBase = baseCommand_08a241ac(v);
  block->vertexAddress = 0x01000000u | ((uint)v & 0xffffff);
  block->primitive = GE_CMD_PRIM_SPRITES | 2;
  block->restore2 = 0x23000001;
  block->restore1 = 0x1e000001;
  list->cursor = (uint *)(block + 1);
}
