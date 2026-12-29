/* LBPMATCH module=EBOOT.BIN start=0x088f30c4 end=0x088f3100 symbol=FUN_088f30c4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/screen_08beee0c.h"

extern "C" int FUN_088f2774(Screen_088ebf44 *screen, TextView path, int size, void (*done)(), int data, const SelectionItem *item);

extern "C" int FUN_088f30c4(Screen_088ebf44 *screen, int data, TextView path, int size, void (*done)())
{
    return FUN_088f2774(screen, path, size, done, data, 0);
}
