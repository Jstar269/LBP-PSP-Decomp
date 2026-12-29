/* LBPMATCH module=EBOOT.BIN start=0x088ea060 end=0x088ea150 symbol=FUN_088ea060 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/page_slots_088f6a10.h"

struct App_089ecaa8;
extern "C" {
    App_089ecaa8 *FUN_089ecaa8();
    unsigned short *FUN_089eaae0(App_089ecaa8 *, void *);
}

/* Keeps the text the keyboard dialog returned and closes the dialog's channel. */
extern "C" void FUN_088ea060(void *result)
{
    DAT_08beee0c->flags |= 0x4000;
    unsigned short *text = FUN_089eaae0(FUN_089ecaa8(), result);
    if (text) {
        DAT_08beee0c->setText(text);
        delete[] text;
    }
    if (FUN_0896eebc(DAT_08bf03b8, 2, 3)) {
        FUN_0896ee90(DAT_08bf03b8, 2, 3);
        DAT_08bf03b8->unk_8c = 0;
    }
}
