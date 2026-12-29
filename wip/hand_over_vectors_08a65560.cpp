/* LBPMATCH module=EBOOT.BIN start=0x08a65560 end=0x08a655b8 symbol=FUN_08a65560 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Target_08a65560 {
    char unk_000[0x1e0];
    V4 unk_1e0;
    V4 unk_1f0;
};
struct Object_08a65560 {
    char unk_000[0x320];
    Target_08a65560 *target;    /* +0x320 */
};
struct Current_08a65560 {
    char unk_000[0x1e0];
    V4 unk_1e0;
    V4 unk_1f0;
};
struct Resource_08a65560 {
    int unk_00;
    int id;
};

extern "C" {
extern Current_08a65560 *DAT_08bf6c54;
extern char DAT_08bf6c58;
int FUN_08a50fbc(void);
Resource_08a65560 *FUN_08a3b778(int index);
void FUN_08a52140(int, int id);

void FUN_08a65560(Object_08a65560 *object)
{
    Target_08a65560 *target = object->target;
    Current_08a65560 *current = DAT_08bf6c54;
    DAT_08bf6c58 = 0;
    target->unk_1e0 = current->unk_1e0;
    target->unk_1f0 = current->unk_1f0;
    int holder = FUN_08a50fbc();
    FUN_08a52140(holder, FUN_08a3b778(2)->id);
}
}

// near miss, NOT counted as EXACT:
// - 6 of 22 words: retail loads object->target into a1 first and DAT_08bf6c54 into a0, has the lui of DAT_08bf6c58 before both, and copies both vectors through C000.
// - Ruled out: every order of the three first statements, bool and char, an inline copy helper, a member function, DAT_08bf6c54 read twice, FUN_08a50fbc with an argument (it reads none).
// near miss from lane ad1229-v03 (unreviewed)
