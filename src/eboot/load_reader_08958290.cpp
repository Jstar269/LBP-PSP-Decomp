/* LBPMATCH module=EBOOT.BIN start=0x08958290 end=0x089582d8 symbol=FUN_08958290 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/level_reader_0895739c.h"

extern "C" {
    void FUN_08954bec(void *);
    int FUN_089582d8(void *, int, void *);
}

extern "C" void FUN_08958290(LevelReader_0895739c *self)
{
    FUN_08954bec(0);
    self->read(FUN_089582d8, 0, 0, 1);
}
