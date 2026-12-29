/* LBPMATCH module=EBOOT.BIN start=0x0894a268 end=0x0894a2d0 symbol=_Z41__static_initialization_and_destruction_0ii bss=0x08bef8f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/lock_0894a488.h"

extern "C" void *memset(void *, int, unsigned);

/* The lock that guards every shared reference count. */
struct Lock_0894a268 : Lock_0894a488 {
    Lock_0894a268()
    {
        memset(this, 0, sizeof(*this));
        unk_04 = 2;
        owner = -2;
        unk_10 = 2;
    }
};
Lock_0894a268 DAT_08bef8f4;
