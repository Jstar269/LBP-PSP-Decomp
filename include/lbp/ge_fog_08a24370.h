#ifndef LBP_GE_FOG_08A24370_H
#define LBP_GE_FOG_08A24370_H
/* The fog state and the Graphics Engine commands that load it: 0x1f switches fog, 0xcd to 0xcf set its end, scale and colour. */
#include "lbp/rd4a_gecmd.h"

extern "C" CmdList *DAT_08bdc188;
extern "C" bool DAT_08bf6148;           /* fog is on */
extern "C" unsigned int DAT_08bdc194;   /* fog colour */
extern "C" float DAT_08bdc198;          /* fog end */
extern "C" float DAT_08bdc19c;          /* fog start */

/* The upper 24 bits of a float: the operand of a float command. */
static inline unsigned int geFloat(float value)
{
  union {
    float f;
    unsigned int u;
  } bits;
  bits.f = value;
  return bits.u >> 8;
}

static inline void geFog(CmdList *list, float start, float end, const unsigned int &color)
{
  float scale = 1.0f / (end - start);
  unsigned int *p = list->cursor;
  unsigned int *next = p + 4;
  p[0] = 0x1f000001;
  unsigned int c = color;
  p[1] = geFloat(end) | 0xcd000000;
  p[3] = (c & 0xffffff) | 0xcf000000;
  p[2] = geFloat(scale) | 0xce000000;
  list->cursor = next;
}

static inline void geFogOff(CmdList *list)
{
  *list->cursor++ = 0x1f000000;
}

static inline void applyFog()
{
  if (DAT_08bf6148)
    geFog(DAT_08bdc188, DAT_08bdc19c, DAT_08bdc198, DAT_08bdc194);
  else
    geFogOff(DAT_08bdc188);
}

#endif
