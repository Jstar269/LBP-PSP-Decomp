/* LBPMATCH module=EBOOT.BIN start=0x0895b0e4 end=0x0895b184 symbol=FUN_0895b0e4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; MATCH-PENDING matching idiom: explicit guard and first-byte test for a fixed-address local static; names and types await human review. */
#include "lbp/manager_0895a8c4.h"

struct MovieHeap_089593e8;
extern void *FUN_089593e8(struct MovieHeap_089593e8 *heap, unsigned int size, unsigned int align);
extern void *memset(void *dst, int c, unsigned int n);

void *FUN_0895b0e4(unsigned int size)
{
    init_manager();
    void *ptr = FUN_089593e8(DAT_08befbb0.unk_54, size, 16);
    if (ptr != 0) {
        memset(ptr, 0, size);
    }
    return ptr;
}
