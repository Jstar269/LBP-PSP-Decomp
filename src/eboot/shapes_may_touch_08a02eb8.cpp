/* LBPMATCH module=EBOOT.BIN start=0x08a02eb8 end=0x08a02f28 symbol=FUN_08a02eb8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/collision_shape_08a02e4c.h"

extern "C" bool FUN_08a02eb8(Shape_08a02e4c *const &first, Shape_08a02e4c *const &second)
{
  const Shape_08a02e4c *a = first;
  const Shape_08a02e4c *b = second;
  const Material_08a02e4c *ma = a->part->material;
  const Material_08a02e4c *mb = b->part->material;
  bool a_fixed = a->isFixed() | ma->isFixed();
  bool b_fixed = b->isFixed() | mb->isFixed();
  bool forced = ((ma->flags | mb->flags) & 0x100) != 0;
  bool both = (a_fixed && b_fixed);
  return !both || forced;
}
