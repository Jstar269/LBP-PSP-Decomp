/* LBPMATCH module=EBOOT.BIN start=0x088e6358 end=0x088e6380 symbol=FUN_088e6358 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
extern "C" void FUN_0889a8d0(const char *format, ...);

/* Keeps the highest exception type seen and prints it. */
extern "C" void FUN_088e6358(Screen_088ebf44 *self, int type)
{
    if (self->exception_type < type) {
        self->exception_type = type;
        FUN_0889a8d0("Exception Type = %u \n", type);
    }
}
