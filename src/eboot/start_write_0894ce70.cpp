/* LBPMATCH module=EBOOT.BIN start=0x0894ce70 end=0x0894cea4 symbol=FUN_0894ce70 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_reader_0895739c.h"

extern "C" {
    int FUN_0894e4bc(void *, int, void *);
    int FUN_0894e7c8(void *, int, void *);
    int FUN_0894ebcc(void *, int, void *);
}

extern "C" void FUN_0894ce70(void *context, LevelReader_0895739c *writer)
{
    writer->write(FUN_0894e4bc, context, 0, 0, FUN_0894e7c8, FUN_0894ebcc);
}
