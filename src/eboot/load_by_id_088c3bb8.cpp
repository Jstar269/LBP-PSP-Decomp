/* LBPMATCH module=EBOOT.BIN start=0x088c3bb8 end=0x088c3c24 symbol=FUN_088c3bb8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

extern "C" {
    Text FUN_089717a0(void *table, unsigned id);
    void FUN_088c395c(void *self, TextView path, int, int);
}
extern "C" void *DAT_08be85fc;

extern "C" void FUN_088c3bb8(void *self, unsigned id)
{
    Text path = FUN_089717a0(DAT_08be85fc, id);
    FUN_088c395c(self, path, 20, 0);
}
