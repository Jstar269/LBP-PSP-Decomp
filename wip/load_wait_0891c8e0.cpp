/* LBPMATCH module=EBOOT.BIN start=0x0891c8e0 end=0x0891c954 symbol=FUN_0891c8e0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/load_thread_0891c838.h"

/* Waits for the load and gives the size of the file. */
extern "C" int FUN_0891c8e0(void *self, long long *size)
{
    while (!(DAT_08bdb5ed && DAT_08bef654 == 3))
        FUN_08ad3098(1000);
    if (size)
        *size = DAT_08bef660;
    return 0;
}
// NEAR 2 words. Only where `li a0,1000` sits: retail in the slot of the jal, with a nop after the beqz; ours in the slot of the beqz.
// Ruled out: five loop forms, a sleepMs() helper, seven other compiler builds, non-volatile flags.
// near miss from lane ad1227-s05 (unreviewed)
