/* LBPMATCH module=EBOOT.BIN start=0x0888a5fc end=0x0888a644 symbol=FUN_0888a5fc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. MATCH-PENDING matching idiom: volatile callback status keeps its store outside the delay slot. */
#include "lbp/apctl_status_0888a5ec.h"

extern ApctlStatus_0888a5ec *DAT_08bedd40;
extern bool DAT_08bee0e0;
extern "C" int sceNetApctlGetInfo(int, void *);

extern "C" void FUN_0888a5fc(int, int state, int, int error, void *)
{
    unsigned char info[128];
    DAT_08bedd40->state = state;
    DAT_08bedd40->error = error;
    if (sceNetApctlGetInfo(7, info) == 0)
        DAT_08bee0e0 = info[0] != 0;
}
