/* LBPMATCH module=EBOOT.BIN start=0x088e7e24 end=0x088e7e94 symbol=FUN_088e7e24 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/selection_items_088d2940.h"
extern "C" bool FUN_088e7e24(Screen_088ebf44 *self, ScreenCallback callback)
{
    SelectionItem *item = DAT_08beed14->current();
    if (item && !(item->flags & 0x200000)) {
        if (callback != self->unk_b8)
            self->unk_b8 = callback;
        return true;
    }
    return false;
}
