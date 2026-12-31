/* LBPMATCH module=EBOOT.BIN start=0x08a1499c end=0x08a14a18 symbol=FUN_08a1499c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct Joint_08a1499c {
  char unk_00[0x94];
  float speed;          /* +0x94 */
  char unk_98[0x1c];
  bool unk_b4_0 : 1;    /* +0xb4 */
  bool has_lower : 1;
  bool has_upper : 1;
};

extern "C" void FUN_08a14454(Joint_08a1499c *joint);
extern "C" void FUN_08a145d4(Joint_08a1499c *joint);

extern "C" void FUN_08a1499c(Joint_08a1499c *joint)
{
  bool below = joint->speed < 0.0f && joint->has_lower;
  bool above = joint->speed > 0.0f && joint->has_upper;
  if (below || above)
    FUN_08a14454(joint);
  else
    FUN_08a145d4(joint);
}
