/* LBPMATCH module=EBOOT.BIN start=0x088c3b58 end=0x088c3bb8 symbol=FUN_088c3b58 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"
extern "C" Text FUN_089ea43c(void *a, void *b);
extern "C" void FUN_088c395c(void *self, TextView name, int a, int b);
extern "C" void FUN_088c3b58(void *self, void *a, void *b)
{
    Text text = FUN_089ea43c(a, b);
    FUN_088c395c(self, text, 25, 128);
}
