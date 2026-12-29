/* LBPMATCH module=EBOOT.BIN start=0x0880c538 end=0x0880c560 symbol=FUN_0880c538 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Vector4_0880c538 {
  float x, y, z, w;
};

struct Owner_0880c538 {
  char pad_00[16];
  struct Vector4_0880c538 value; /* +16 */
};

void FUN_0880c538(struct Owner_0880c538 *owner, const struct Vector4_0880c538 *value)
{
  struct Vector4_0880c538 *to = &owner->value;
  to->x = value->x;
  to->y = value->y;
  to->z = value->z;
  to->w = value->w;
}
