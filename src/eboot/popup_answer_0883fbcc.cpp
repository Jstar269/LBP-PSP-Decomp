/* LBPMATCH module=EBOOT.BIN start=0x0883fbcc end=0x0883fd10 symbol=FUN_0883fbcc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/popup_menu_0883f324.h"

/* The menu's request has ended: closes the popup or shows why it failed. */
struct Reply_0883fbcc {
    char unk_00[56];
    int error;
};
struct ReplyRef_0883fbcc {
    Reply_0883fbcc *p;
};
struct Timer_0883fbcc {
    char unk_00[28];
};
struct Page_0883fbcc {
    char unk_00[56];
    Timer_0883fbcc timer;
    PopupMenu *menu;
};
extern "C" {
    void FUN_0883e504(PopupMenu *menu, int state);
    void FUN_08921858(Timer_0883fbcc *timer);
    void FUN_0883e928(PopupMenu *menu, Page_0883fbcc *page, int error, int);
}

/* Gives the three texts of the menu back. */
inline void freeTexts(Page_0883fbcc *page)
{
    delete[] page->menu->title;
    delete[] page->menu->body;
    delete[] page->menu->detail;
    PopupMenu *menu = page->menu;
    menu->body = 0;
    menu->title = 0;
    menu->detail = 0;
}

extern "C" void FUN_0883fbcc(ReplyRef_0883fbcc *reply, Page_0883fbcc *page)
{
    PopupMenu *menu = page->menu;
    --menu->requests;
    if (!reply->p->error && menu->isOpen()) {
        menu->closePopup(false);
        FUN_0883e504(page->menu, 0);
        FUN_08921858(&page->timer);
        page->menu->closing = true;
    } else {
        page->menu->closePopup(true);
        FUN_0883e928(page->menu, page, reply->p->error, 0);
    }
    page->menu->busy = false;
    freeTexts(page);
}
