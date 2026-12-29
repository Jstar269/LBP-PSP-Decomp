/* LBPMATCH module=EBOOT.BIN start=0x088e4de0 end=0x088e4e9c symbol=FUN_088e4de0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p28, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/search_state_088e3540.h"
extern "C" SelectionItem *FUN_088e4b84(Dat08beed8c *self, SelectionItem *item);
extern "C" void FUN_088f3b0c(Screen_088ebf44 *screen, TextKey20 owner);

/* Request 18: asks for something of the owner of an item. */
extern "C" void FUN_088e4de0(Dat08beed8c *self, SelectionItem *item, int arg)
{
    SelectionItem *held = FUN_088e4b84(self, item);
    if (FUN_088e3e74(self, 18, arg, DAT_08bb440c)) {
        self->search.per_page = DAT_08bb4410;
        TextKey20 owner = held->owner;
        FUN_088f3b0c(DAT_08beee0c, owner);
    } else
        FUN_088e4b84(self, 0);
}
