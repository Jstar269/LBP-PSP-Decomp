/* LBPMATCH module=EBOOT.BIN start=0x088d7b98 end=0x088d7d60 symbol=FUN_088d7b98 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Starts the lessons that belong to the entry a page moves to. */
#include "lbp/current_selection.h"

struct Progress_08bedb54;
struct Lessons_08befcac;
extern Progress_08bedb54 *DAT_08bedb54;
extern Lessons_08befcac *DAT_08befcac;
extern "C" {
    bool FUN_08842330(Progress_08bedb54 *progress);
    bool FUN_0884224c(Progress_08bedb54 *progress, int step);
    void FUN_0895cce4(Lessons_08befcac *lessons, int lesson);
}

inline unsigned panelNumber(int kind)
{
    switch (kind) {
    default:
        return 0;
    case 3:
        return 1;
    case 4:
        return 3;
    case 2:
        return 2;
    }
}

extern "C" void FUN_088d7b98(SelectionManager *self, unsigned short entry)
{
    if (FUN_08842330(DAT_08bedb54))
        return;
    PageTarget_088f7950 *at = self->target(entry);
    if (at->to == 0xffff) {
        int kind = self->entries[at->record].kind;
        int panel = panelNumber(kind);
        switch (panel) {
        case 0:
            FUN_0895cce4(DAT_08befcac, 6);
            break;
        case 1:
            if (!FUN_0884224c(DAT_08bedb54, 19)) {
                SelectionSlot *slot = &DAT_08beed14->slots[DAT_08beed14->target(entry)->unk_0e];
                if (!slot || (!slot->item && !slot->unk_04))
                    FUN_0895cce4(DAT_08befcac, 18);
            }
            break;
        }
    }
    SelectionItem *item = self->slots[at->unk_0e].item;
    if (item && item->hasLiveData() && FUN_0884224c(DAT_08bedb54, 19))
        FUN_0895cce4(DAT_08befcac, 28);
}
