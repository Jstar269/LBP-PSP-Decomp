/* LBPMATCH module=EBOOT.BIN start=0x08888394 end=0x08888428 symbol=FUN_08888394 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: union of the two clock halves and the 64-bit result (it keeps the store and reload of the low word). */
#include "lbp/system_time_08888394.h"

extern "C" bool FUN_08888394(unsigned long long *out)
{
    union { Clock_08888394 time; unsigned long long ticks; } clock;
    sceKernelGetSystemTime(&clock.time);
    clock.time.low = (clock.time.low >> 9) | (clock.time.high << 23);
    clock.time.high = 0;
    clock.time.low = (int)(clock.time.low * 0.512f);
    *out = clock.ticks;
    return true;
}
