/* LBPMATCH module=EBOOT.BIN start=0x08833214 end=0x0883335c symbol=FUN_08833214 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v16, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

struct Entry_08833214 {
    short kind, unk_02, unk_04;
};
struct Group_08833214 {
    signed char count;
    Entry_08833214 entries[4];
};
struct Groups_08833214 {
    char pad_00[36];
    int selected;
    char pad_28[40];
    Group_08833214 groups[1];
};

extern const short DAT_08bdb0f0[], DAT_08bdb0e8[], DAT_08bdb0e0[], DAT_08bdb0d8[];
extern "C" void FUN_08830e70(void *, int, Groups_08833214 *, short, const short *, V4);

extern "C" void FUN_08833214(void *self, Groups_08833214 *groups, V4 position)
{
    int count = groups->groups[groups->selected].count;
    for (short i = 0; i < count; ++i) {
        switch (groups->groups[groups->selected].entries[i].kind) {
        case 0:
            FUN_08830e70(self, 0, groups, i, DAT_08bdb0f0, position);
            break;
        case 1:
            FUN_08830e70(self, 1, groups, i, DAT_08bdb0e8, position);
            break;
        case 2:
            FUN_08830e70(self, 2, groups, i, DAT_08bdb0e0, position);
            break;
        case 3:
            FUN_08830e70(self, 3, groups, i, DAT_08bdb0d8, position);
            break;
        }
    }
}
