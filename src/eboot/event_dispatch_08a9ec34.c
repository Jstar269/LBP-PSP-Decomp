/* LBPMATCH module=EBOOT.BIN start=0x08a9ec34 end=0x08a9eca0 symbol=FUN_08a9ec34 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp4a, Claude Sonnet 5.5); revised in ad1229-prd3/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/system_heaps.h"

extern void FUN_08a9eb10(SystemMemory *);
extern int FUN_08a9e2a0(void);
extern int FUN_08baa16c(int);

void FUN_08a9ec34(int initialize, int priority)
{
    if (initialize == 1) {
        if (priority == 0x66)
            FUN_08a9eb10(&DAT_08bf85f8);
    } else if (initialize == 0) {
        if (priority == 0x66) {
            DAT_08bf85f8.result = FUN_08a9e2a0();
            FUN_08baa16c(DAT_08bf85f8.mutex);
        }
    }
}
