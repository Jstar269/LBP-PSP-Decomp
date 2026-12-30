/* LBPMATCH module=EBOOT.BIN start=0x0896e5b8 end=0x0896e618 symbol=FUN_0896e5b8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/input_repeat_0896edb4.h"
#include "lbp/rd4d_globals.h"

#include "lbp/input_pad_089ea97c.h"
extern "C" Rd4dGlobals *FUN_089ecaa8();

extern "C" void FUN_0896e5b8(Obj_08962884 *input, float x, float y, float interval, float delay)
{
    input->unk_18 = y;
    input->current = 0;
    input->pressed = 0;
    input->unk_08 = 0;
    input->repeat = false;
    input->time = 0.0f;
    input->unk_14 = 0;
    input->unk_1c = x;
    input->delay = delay;
    input->interval = interval;
    FUN_089ecaa8();
    Pad_089ea97c *options = FUN_089ea97c();
    DAT_08bdb860[11].bit = options->accept_button;
    DAT_08bdb860[12].bit = options->cancel_button;
}
