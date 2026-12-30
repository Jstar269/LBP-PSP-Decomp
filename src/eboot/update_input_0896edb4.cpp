/* LBPMATCH module=EBOOT.BIN start=0x0896edb4 end=0x0896ee30 symbol=FUN_0896edb4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/input_repeat_0896edb4.h"
#include "lbp/message_handle.h"

struct Lists_089e17dc;
extern Lists_089e17dc *DAT_08bf0380;
extern "C" void FUN_089e17dc(Lists_089e17dc *);
extern "C" void FUN_0896ec3c(Obj_08962884 *, InputEvent_08974660 *);

extern "C" void FUN_0896edb4(Dat08bf03b8 *hub, InputEvent_08974660 *event, bool notify)
{
    FUN_089e17dc(DAT_08bf0380);
    FUN_0896ec3c(hub->unk_84, event);
    if (notify)
        hub->onInput(hub->unk_84);
}
