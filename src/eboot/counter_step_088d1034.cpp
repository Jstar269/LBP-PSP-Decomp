/* LBPMATCH module=EBOOT.BIN start=0x088d1034 end=0x088d1120 symbol=FUN_088d1034 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

extern "C" {
    void FUN_088d7fc4(SelectionManager *manager);
    void FUN_088f73dc(Page_088f7950 *page);
    void FUN_088e68a0(Screen_088ebf44 *pages, unsigned char, int);
    void FUN_088d0f00();
}

/* Counts one more change, stamps the current item with it and refreshes the page. */
extern "C" void FUN_088d1034()
{
    SelectionManager *manager = DAT_08beed14;
    SelectionStats *stats = manager->stats;
    stats->changed = true;
    int stamp = ++stats->changes;
    FUN_088d7fc4(manager);
    DAT_08beee0c->unk_4c = SCREEN_STATE_1;
    SelectionItem *item = DAT_08beed14->current();
    if (item->hasLiveData())
        item->unk_0c = stamp;
    else if (item->kind == 1)
        item->unk_0c = stamp;
    FUN_088f73dc(FUN_088d7f9c());
    FUN_088e68a0(DAT_08beee0c, 1, 23);
    FUN_088d0f00();
}
