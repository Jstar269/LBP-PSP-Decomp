/* LBPMATCH module=EBOOT.BIN start=0x089da068 end=0x089da110 symbol=FUN_089da068 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/item_panel_089d9ae0.h"

extern "C" {
    extern const TbGridOps DAT_08bc18e0[];
    void FUN_08966c20();
    void FUN_089df9d4(ItemPanel *);
    void *FUN_08a9e838(unsigned);
    void FUN_089e09c4(TbGridTarget *);
    void FUN_089de468(ItemPanel *, TbGridTarget *);
}

extern "C" void FUN_089da068(ItemPanel *panel)
{
    FUN_089df9d4(panel);
    TbScroll *scroll = &panel->scroll;
    scroll->unk_10 = FUN_08966c20;
    scroll->progress = 1.0f;
    panel->vt = DAT_08bc18e0;
    scroll->from = 0;
    scroll->to = 0;
    scroll->position = 0;
    scroll->running = 0;
    panel->scroll.duration = 0.2f;
    panel->maxY = -1;
    panel->unk_a7 = 1;
    panel->unk_a4 = 0;
    panel->unk_a5 = 0;
    panel->unk_a6 = 0;
    TbGridTarget *target = static_cast<TbGridTarget *>(FUN_08a9e838(sizeof(TbGridTarget)));
    FUN_089e09c4(target);
    FUN_089de468(panel, target);
}
