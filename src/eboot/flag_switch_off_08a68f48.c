/* LBPMATCH module=EBOOT.BIN start=0x08a68f48 end=0x08a68fcc symbol=FUN_08a68f48 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/widget_set_08a68df4.h"

void FUN_08a68f48(struct WidgetSetOwner *self)
{
    self->flags |= 4;
    if (self->unk_24e)
        switchOff(&self->set);
}
