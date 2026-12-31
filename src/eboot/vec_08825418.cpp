/* LBPMATCH module=EBOOT.BIN start=0x08825418 end=0x08825490 symbol=FUN_08825418 lang=c++ cc=gcc404u-Os rodata=0x08bac220 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/target_ids.h"

extern "C" {
extern const char DAT_08bac218[];

void FUN_08825418(Dat08be8480 *o)
{
    o->vtable = DAT_08bac218;
    DAT_08be8480 = o;
    o->unk_04 = 0;
    o->unk_05 = 1;
    o->unk_06 = 0;
    o->unk_08 = 0.599999964f;
    o->unk_0c = 0.299999982f;
    o->unk_10 = 0.149999991f;
    o->unk_14 = 0.149999991f;
    o->unk_18 = 0;
    o->unk_19 = 0;
    o->start_count = 0;
    o->unk_20 = 1;
    o->unk_24 = 3;
    o->unk_30 = VFPU(vzero_q)();
    o->unk_40 = VFPU(vzero_q)();
}
}
