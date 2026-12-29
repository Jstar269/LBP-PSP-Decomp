/* LBPMATCH module=EBOOT.BIN start=0x0888b898 end=0x0888b8c4 symbol=_ZN12Mem_0888b898D1Ev lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/lock_member_0888b898.h"

extern "C" int FUN_08ad271c(void *);
extern "C" int FUN_08ad2a70(void *);

Mem_0888b898::~Mem_0888b898()
{
    FUN_08ad271c(lock);
    FUN_08ad2a70(attributes);
}
