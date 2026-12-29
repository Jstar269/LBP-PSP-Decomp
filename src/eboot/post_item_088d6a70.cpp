/* LBPMATCH module=EBOOT.BIN start=0x088d6a70 end=0x088d6b7c symbol=FUN_088d6a70 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/path_view_088b6fb8.h"

extern "C" void FUN_088f30c4(Screen_088ebf44 *, SelectionItem *, const TextView &path, unsigned size, void (*done)());
extern "C" void FUN_088ef63c();

extern "C" void FUN_088d6a70(SelectionItem *item)
{
    if (item->hasLiveData())
        return;
    if (item->kind == 2)
        return;
    item->clearChanged();
    item->flags &= ~0x10000;
    Text path;
    FUN_088d4ae0(item, path, 3);
    unsigned size = item->size();
    FUN_088f30c4(DAT_08beee0c, item, TextView(path), size, FUN_088ef63c);
}
