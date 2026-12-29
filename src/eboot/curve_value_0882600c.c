/* LBPMATCH module=EBOOT.BIN start=0x0882600c end=0x0882607c symbol=FUN_0882600c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/value_curves_0882600c.h"

float FUN_0882600c(struct Curves_0882600c *curves, float x)
{
  const struct Key_0882600c *keys = curves->keys_18;
  int i;
  for (i = 0; i < 4; i++) {
    if (keys[i].x <= x && x <= keys[i + 1].x)
      return keys[i].y + (keys[i + 1].y - keys[i].y) * (x - keys[i].x) / (keys[i + 1].x - keys[i].x);
  }
  return 0.0f;
}
