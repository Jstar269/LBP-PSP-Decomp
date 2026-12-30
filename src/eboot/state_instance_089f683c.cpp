/* LBPMATCH module=EBOOT.BIN start=0x089f683c end=0x089f6900 symbol=FUN_089f683c lang=c++ cc=gcc404xs-O2 bss=0x08bf3800 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

#include "lbp/score_state_089f683c.h"

inline State_089f683c::State_089f683c()
        : unk_00(1), unk_04(0), unk_08(0), score(0), unk_10(0), unk_14(false), unk_18(0), unk_1c(0), unk_20(0), unk_24(-1)
    {
        FUN_08a9d390(unk_24);
        unk_28 = 0;
    }

extern "C" State_089f683c *FUN_089f683c()
{
    static State_089f683c state;
    return &state;
}
