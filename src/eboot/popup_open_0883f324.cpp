/* LBPMATCH module=EBOOT.BIN start=0x0883f324 end=0x0883f42c symbol=FUN_0883f324 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/popup_menu_0883f324.h"
#include "lbp/rd4d_obj_a96c.h"

extern "C" {
    Rd4dObjA96c *FUN_0895a96c();
    void FUN_0895b95c(Rd4dObjA96c *status, int, int);
}

/* Shows a popup with three texts over a view. */
extern "C" int FUN_0883f324(PopupMenu *self, Text first, Text second, Text third, void *view, MenuPopup *popup)
{
    if (FUN_0895a96c()->unk_50)
        FUN_0895b95c(FUN_0895a96c(), 1, 1);
    self->busy = true;
    self->popup = popup;
    self->title = newText(first);
    self->body = newText(second);
    self->detail = newText(third);
    copyText(self->title, first);
    copyText(self->body, second);
    copyText(self->detail, third);
    return FUN_0883f170(self, view);
}
