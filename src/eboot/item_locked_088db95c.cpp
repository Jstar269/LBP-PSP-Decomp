/* LBPMATCH module=EBOOT.BIN start=0x088db95c end=0x088dba48 symbol=FUN_088db95c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" int FUN_088e1d90(Dat08beed8c *);
extern "C" bool FUN_088db95c(SelectionManager *self)
{
    Screen_088ebf44 *screen = DAT_08beee0c;
    int record = screen->shown()->target->record;
    if (self->entries[record].kind == 2)
        return true;
    if (self->entries[screen->shown()->target->record].kind == 1 && self->mode == 2 && FUN_088e1d90(DAT_08beed8c))
        return true;
    return false;
}
