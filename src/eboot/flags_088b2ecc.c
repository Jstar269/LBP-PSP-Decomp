/* LBPMATCH module=EBOOT.BIN start=0x088b2ecc end=0x088b2f74 symbol=FUN_088b2ecc lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp7a, Codex GPT-6); revised in ad1229-prd3/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/system_heaps.h"
#include "lbp/rd4d_globals.h"

struct Mode_088b2ecc {
    char pad_00[12];
    unsigned flags;
};

extern struct Rd4dGlobals *FUN_089ecaa8(void);
extern void FUN_089f19c0(int);
extern void FUN_089f1a64(int);
extern void FUN_08a9e1a8(void);
extern void FUN_08a9f1dc(void);

void FUN_088b2ecc(int context, struct Mode_088b2ecc **mode)
{
    if ((*mode)->flags & 1) {
        if (!DAT_08bf85f8.volatile_heap) {
            FUN_089f1a64(3);
            FUN_08a9f1dc();
            FUN_089f19c0(3);
        }
    } else if (DAT_08bf85f8.volatile_heap) {
        FUN_08a9e1a8();
    }
    if ((*mode)->flags & 8) {
        struct Rd4dGlobals *state = FUN_089ecaa8();
        if (!state->unk_197)
            state->unk_196 = 1;
    }
}
