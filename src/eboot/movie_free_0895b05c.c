/* LBPMATCH module=EBOOT.BIN start=0x0895b05c end=0x0895b0e4 symbol=FUN_0895b05c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; MATCH-PENDING matching idiom: explicit guard and first-byte test for a fixed-address local static; names and types await human review. */
#include "lbp/manager_0895a8c4.h"

struct MovieHeap_089593e8;
extern void FUN_0895945c(struct MovieHeap_089593e8 *heap, void *block);

void FUN_0895b05c(void *self, void **slot)
{
    if (*slot != 0) {
        init_manager();
        FUN_0895945c(DAT_08befbb0.unk_54, *slot);
        *slot = 0;
    }
}
