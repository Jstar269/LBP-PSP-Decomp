/* LBPMATCH module=EBOOT.BIN start=0x089bab88 end=0x089babd4 symbol=FUN_089bab88 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"

struct Screen_089bab88;
extern "C" void FUN_089745b8(Screen_089bab88 *, MessageHandle);

extern "C" void FUN_089bab88(Screen_089bab88 *self, const MessageHandle &message)
{
    FUN_089745b8(self, message);
}
