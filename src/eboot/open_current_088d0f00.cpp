/* LBPMATCH module=EBOOT.BIN start=0x088d0f00 end=0x088d1034 symbol=FUN_088d0f00 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/path_view_088b6fb8.h"
#include "lbp/resource_slot.h"
#include "lbp/service_status_flags.h"

extern "C" {
    int FUN_088f5010(Screen_088ebf44 *, void (*callback)());
    void FUN_088d2940(SelectionItem *);
    void FUN_088b5468(Text path);
}

extern "C" void FUN_088d0f00()
{
    if (FUN_088f5010(DAT_08beee0c, FUN_088d0f00))
        return;
    SelectionItem *item = DAT_08beed14->current();
    if (DAT_08bedb1c->isEnabled() || item->hasLiveData()) {
        FUN_088d2940(item);
        DAT_08beeca8 = true;
    } else {
        DAT_08beeca8 = false;
    }
    Text path;
    FUN_088d4ae0(item, path, 0);
    DAT_08beeca9 = false;
    FUN_088b5468(path);
}
