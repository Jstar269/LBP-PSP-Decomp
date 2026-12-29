/* LBPMATCH module=EBOOT.BIN start=0x0890ac80 end=0x0890ad40 symbol=_ZN15Member_0890ac80C1Ev lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v09, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the loop that constructs the array of 60 entries is written out, because our compiler counts the real one from 60 to 0 and retail counts from 59 to -1; exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/game_world_088fb9d0.h"

extern "C" void FUN_0890a234(Handle_0890a234 *);

Member_0890ac80::Member_0890ac80()
{
    Entry_0890ac80 *entry = entries;
    int left = 59;
    do {
        entry->unk_00 = 0;
        entry->unk_04 = 0;
        entry++;
    } while (left-- != 0);
    unk_1f0 = VFPU(vzero_q)();
    unk_204 = -1;
    unk_1e0 = 0;
    target = 0;
    unk_200 = 0;
    FUN_08a9d390(-1);
    unk_210 = VFPU(vzero_q)();
    FUN_0890a234(&unk_220);
    unk_230 = VFPU(vzero_q)();
    unk_258 = 0;
    unk_250 = 1.0f;
    unk_240 = 0;
    unk_241 = 0;
    unk_242 = 0;
    unk_243 = 0;
    unk_244 = 0;
    unk_24c = 0;
    unk_254 = 0;
    unk_248 = 0.5f;
}
