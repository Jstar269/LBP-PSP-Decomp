/* LBPMATCH module=EBOOT.BIN start=0x0883f838 end=0x0883f904 symbol=FUN_0883f838 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/popup_menu_0883f324.h"

/* Shows three texts without a popup of their own. */
extern "C" int FUN_0883f838(PopupMenu *self, Text first, Text second, Text third)
{
    self->busy = true;
    self->popup = 0;
    self->title = newText(first);
    self->body = newText(second);
    self->detail = newText(third);
    copyText(self->title, first);
    copyText(self->body, second);
    copyText(self->detail, third);
    self->pending = false;
    self->closing = false;
    return FUN_0883f42c(self);
}
