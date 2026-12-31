/* LBPMATCH module=EBOOT.BIN start=0x089fcd98 end=0x089fcdc8 symbol=FUN_089fcd98 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct Target_089fcd98 {
  char unk_00[12];
  unsigned int flags;
  bool isFlagged() const { return flags & 1; }
};

extern "C" int FUN_089fbab0(Target_089fcd98 *target, void *first, void *second, void *out, bool swapped);

extern "C" int FUN_089fcd98(void *first, void *second, Target_089fcd98 *target, void *out, bool swapped)
{
  if (target->flags & 1)
    return 0;
  return FUN_089fbab0(target, first, second, out, swapped);
}
