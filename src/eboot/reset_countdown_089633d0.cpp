/* LBPMATCH module=EBOOT.BIN start=0x089633d0 end=0x08963424 symbol=FUN_089633d0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/game_world_088fb9d0.h"
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/message_handle.h"

extern "C" MessageHandle FUN_0896fea8(Dat08bf03b8 *, int);

extern "C" void FUN_0890c3dc(Countdown *);

extern "C" void FUN_089633d0()
{
    if (FUN_0896fea8(DAT_08bf03b8, 4006).message) {
        FUN_08a50fbc();
        FUN_0890c3dc(&DAT_08bf7304->countdown);
    }
}
