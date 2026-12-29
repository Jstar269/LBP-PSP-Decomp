/* LBPMATCH module=EBOOT.BIN start=0x089f683c end=0x089f6900 symbol=FUN_089f683c lang=c++ cc=gcc404xs-O2 bss=0x08bf3800 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

struct State_089f683c {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0c;
    int unk_10;
    bool unk_14;
    int unk_18;
    int unk_1c;
    int unk_20;
    int unk_24;
    int unk_28;

    State_089f683c()
        : unk_00(1), unk_04(0), unk_08(0), unk_0c(0), unk_10(0), unk_14(false), unk_18(0), unk_1c(0), unk_20(0), unk_24(-1)
    {
        FUN_08a9d390(unk_24);
        unk_28 = 0;
    }
};

extern "C" State_089f683c *FUN_089f683c()
{
    static State_089f683c state;
    return &state;
}
