/* LBPMATCH module=EBOOT.BIN start=0x089d9fd0 end=0x089da068 symbol=FUN_089d9fd0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/item_panel_089d9ae0.h"

extern "C" void FUN_089df72c(ItemPanel *);
extern "C" void FUN_089d9f6c(ItemPanel *);

extern "C" void FUN_089d9fd0(ItemPanel *panel)
{
    FUN_089df72c(panel);
    ListLink *end = &panel->head;
    for (ListLink *n = panel->head.next; n != end; n = n->next) {
        TbChild *child = static_cast<TbCell *>(n)->placement.child;
        if (child->flags & 4)
            child->act();
    }
    if (panel->unk_a7)
        panel->vt->refresh(panel);
    else
        FUN_089d9f6c(panel);
}
