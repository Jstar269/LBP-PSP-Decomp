/* LBPMATCH module=EBOOT.BIN start=0x08a02e4c end=0x08a02eb8 symbol=FUN_08a02e4c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/collision_shape_08a02e4c.h"

extern "C" bool FUN_08a02e4c(Shape_08a02e4c *const &first, Shape_08a02e4c *const &second)
{
  const Shape_08a02e4c *a = first;
  const Shape_08a02e4c *b = second;
  if (a->part == b->part)
    return false;
  bool a_fixed = a->flags & 1;
  bool b_fixed = b->flags & 1;
  bool result = false;
  bool apart = a->group != b->group || a->group == -1;
  if (apart) {
    if (!a_fixed)
      result = true;
    else if (!b_fixed)
      result = true;
  }
  return result;
}
