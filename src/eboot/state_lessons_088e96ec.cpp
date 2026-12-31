/* LBPMATCH module=EBOOT.BIN start=0x088e96ec end=0x088e99e0 symbol=FUN_088e96ec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Reacts to the flags of the manager's items: shows the panels they stand for and starts the lessons that are due. */
#include "lbp/current_selection.h"
#include "lbp/selection_items_088d2940.h"
#include "lbp/selection_view_088dd200.h"
#include "lbp/service_status_flags.h"

struct Progress_08bedb54;
struct Lessons_08befcac;
struct Part_088e96ec {
    char unk_00[160];
    void **unk_a0;
    short unk_a4;
};
struct Row_088e96ec {
    char unk_00[20];
    Part_088e96ec *part;
};
extern Progress_08bedb54 *DAT_08bedb54;
extern Lessons_08befcac *DAT_08befcac;
extern "C" {
    bool FUN_0884224c(Progress_08bedb54 *progress, int step);
    void FUN_088d3104(SelectionItem *item, unsigned flags, bool on);
    SelectionView *FUN_088dc4fc(SelectionManager *manager);
    SelectionView *FUN_088d753c(SelectionManager *manager, int which);
    void *FUN_0896f06c(Dat08bf03b8 *screen);
    Row_088e96ec *FUN_08974aa4(void *table, int index);
    void FUN_0896b048(void *part, bool on);
    void FUN_0895cce4(Lessons_08befcac *lessons, int lesson);
    Page_088f7950 *FUN_088d7f9c();
}

extern "C" void FUN_088e96ec()
{
    Progress_08bedb54 *progress = DAT_08bedb54;
    Lessons_08befcac *lessons = DAT_08befcac;
    SelectionManager *manager = DAT_08beed14;
    if (FUN_0884224c(progress, 4)) {
        FUN_088d3104(&manager->items[7], 0x2000, true);
        FUN_088d3104(&manager->items[7], 0x4000, true);
    }
    SelectionView *open = FUN_088dc4fc(manager);
    if (!(manager->items[8].flags & 0x2000)) {
        FUN_088d753c(manager, 2)->v31();
        FUN_088d753c(manager, 3)->v31();
    } else if (DAT_08bedb1c->isEnabled()) {
        if (FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 2)) {
            Part_088e96ec *part = FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 2)->part;
            if (part)
                FUN_0896b048(part->unk_a0[1 - part->unk_a4], true);
        }
    }
    if (manager->items[9].flags & 0x2000)
        FUN_0895cce4(DAT_08befcac, 9);
    if (!(manager->items[11].flags & 0x2000))
        FUN_088d753c(manager, 1)->v31();
    if (FUN_0884224c(progress, 10) && open) {
        if (FUN_088d753c(manager, 2) == open)
            FUN_0895cce4(lessons, 11);
        else if (FUN_088d753c(manager, 3) == open) {
            if (!FUN_0884224c(progress, 12))
                FUN_0895cce4(lessons, 12);
            else if (FUN_088d7f9c()->target->unk_16 == 3)
                FUN_0895cce4(lessons, 16);
        }
    }
    if (manager->items[10].flags & 0x2000)
        FUN_0895cce4(lessons, 13);
    if (FUN_0884224c(progress, 15) && open && FUN_088d753c(manager, 1) == open)
        FUN_0895cce4(lessons, 17);
    if (FUN_0884224c(progress, 19))
        FUN_0895cce4(lessons, 27);
}
