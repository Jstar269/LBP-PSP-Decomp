/* LBPMATCH module=EBOOT.BIN start=0x089e6aec end=0x089e6b78 symbol=FUN_089e6aec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd3d_slottable.h"

struct Entry_089e6aec { char unk_00[12]; char unk_0c[1]; };
extern "C" int FUN_089e68b4(int, const char *);

static inline void setMark(Rd3dMarks &marks, int number) { marks.words[number / 32] |= 1 << (number % 32); }

extern "C" void FUN_089e6aec(Rd3dSlotTable *self, int kind, Entry_089e6aec *entry)
{
    int number = FUN_089e68b4(kind, entry->unk_0c);
    setMark(self->marks[kind - 1], number);
}
