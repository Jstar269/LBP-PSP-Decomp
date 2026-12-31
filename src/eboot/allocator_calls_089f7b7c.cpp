/* LBPMATCH module=EBOOT.BIN start=0x089f7b7c end=0x089f7ba0 symbol=FUN_089f7b7c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s09, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

/* Four functions in a row; the range holds them all: the callbacks an allocator interface hands out. */
struct Allocator_089f7b7c {
  int unk_00;
  void (*release)(void *block);
};

extern "C" void *FUN_08a9ecb8(unsigned int size, unsigned int align, int unk_2, short tag);
extern "C" void FUN_08a9df6c(void *block);

extern "C" void FUN_089f7b7c(Allocator_089f7b7c *allocator, void *block)
{
  allocator->release(block);
}

extern "C" int FUN_089f7b88(void)
{
  return 0;
}

extern "C" void *FUN_089f7b90(unsigned int size, unsigned int align, int unk_2, short tag)
{
  return FUN_08a9ecb8(size, align, unk_2, tag);
}

extern "C" void FUN_089f7b98(void *block)
{
  FUN_08a9df6c(block);
}
