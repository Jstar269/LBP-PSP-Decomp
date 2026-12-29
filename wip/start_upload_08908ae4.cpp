/* LBPMATCH module=EBOOT.BIN start=0x08908ae4 end=0x08908bb4 symbol=FUN_08908ae4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/profile_save_task.h"

struct Info_08908ae4 {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0c;
};
struct Self_08908ae4 {
    int state;
    char unk_04[12];
    TextView id;
    char unk_18[40];
    Info_08908ae4 info;
};
extern "C" void FUN_08908fe0();

extern "C" void FUN_08908ae4(Self_08908ae4 *self)
{
    self->state = 2;
    FileTaskRef h;
    FUN_0883b1bc(&h);
    TextView id = self->id;
    FUN_089211a8(h.p, &id);
    FileTask *t = h.p;
    Info_08908ae4 &info = self->info;
    int x = info.unk_0c;
    int y = info.unk_04;
    t->owner = self;
    t->unk_28 = x;
    t->callback = FUN_08908fe0;
    t->unk_2c = y;
    FUN_0893773c(&h);
}
// 3 words (8 in place): retail loads `info.unk_04` into a1 after `lw v1, 0(sp)` and moves `mv a0, sp` before `sw s0, 68(v1)`.
// Ours loads `info.unk_04` into a0 before `lw v1, 0(sp)` and emits `mv a0, sp` after `sw a0, 44(v1)`.
// Ruled out: gcc404xsg-Os, direct h.p-> vs local t, Info ref vs ptr vs value copy, inline setup_08908ae4/submit_08908ae4, store/load permutations.
// improved by lane ad1227-m03 (unreviewed): 9 -> 3 differing words
// improved by lane ad1227-m03 (unreviewed): 9 -> 8 differing words
