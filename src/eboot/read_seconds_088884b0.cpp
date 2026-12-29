/* LBPMATCH module=EBOOT.BIN start=0x088884b0 end=0x0888851c symbol=FUN_088884b0 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/system_time_08888394.h"

extern "C" float FUN_088884b0()
{
    Clock_08888394 time;
    sceKernelGetSystemTime(&time);
    time.low >>= 9;
    time.high <<= 23;
    return (time.low | time.high) * 0.000512f;
}
