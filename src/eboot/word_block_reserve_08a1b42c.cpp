/* LBPMATCH module=EBOOT.BIN start=0x08a1b42c end=0x08a1b4c8 symbol=FUN_08a1b42c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

struct WordBlock_08a1b42c {
  int *start;
  int *finish;
  unsigned int size;   /* bytes */
};

extern "C" int *FUN_08a9da14(int *block, unsigned int size, unsigned int align, int tag);
extern "C" int *FUN_08a9ecb8(unsigned int size, unsigned int align, int tag);

extern "C" void FUN_08a1b42c(WordBlock_08a1b42c *block, unsigned int size)
{
  if (block->start) {
    int used = block->finish - block->start;
    int *moved = FUN_08a9da14(block->start, size, 64, 0);
    block->finish = moved + used;
    block->start = moved;
  } else {
    block->start = FUN_08a9ecb8(size, 64, 0);
  }
  block->size = size;
}
