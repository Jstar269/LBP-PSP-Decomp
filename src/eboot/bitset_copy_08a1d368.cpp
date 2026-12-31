/* LBPMATCH module=EBOOT.BIN start=0x08a1d368 end=0x08a1d3e4 symbol=FUN_08a1d368 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct BitSet_08a1d368 {
  unsigned int *words;
  unsigned short bits;
  int wordCount() const { return (bits >> 5) + 1; }
};

extern "C" void FUN_08a1d368(BitSet_08a1d368 *self, const BitSet_08a1d368 *other)
{
  self->words = 0;
  unsigned int bits = other->bits;
  self->bits = bits;
  int count = (bits >> 5) + 1;
  self->words = new unsigned int[count];
  for (int i = 0; i < count; ++i)
    self->words[i] = other->words[i];
}
