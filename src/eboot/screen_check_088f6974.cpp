/* LBPMATCH module=EBOOT.BIN start=0x088f6974 end=0x088f6a10 symbol=FUN_088f6974 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"

extern Dat08bf03b8 *DAT_08bf03b8;
extern "C" bool FUN_0896f3c0(Dat08bf03b8 *screens);
extern "C" int FUN_0896f7d0(Dat08bf03b8 *screens);

struct Page_088f6974 {
    int unk_00;
    int kind;
    int unk_08[6];
    bool unk_20;
    int screen;

    int changesScreen() const { return !(kind == 6 && FUN_0896f7d0(DAT_08bf03b8) == screen); }
};

inline bool isOtherScreen(int screen)
{
    switch (screen) {
    case 0:
    case 3:
    case 7:
    case 10:
    case 15:
        return false;
    default:
        return true;
    }
}

/* Whether the screen in hand is another than the page's own, or (without the flag) one outside a fixed list. */
extern "C" int FUN_088f6974(Page_088f6974 *page)
{
    if (page->unk_20)
        return page->changesScreen();
    return FUN_0896f3c0(DAT_08bf03b8) && isOtherScreen(FUN_0896f7d0(DAT_08bf03b8));
}
