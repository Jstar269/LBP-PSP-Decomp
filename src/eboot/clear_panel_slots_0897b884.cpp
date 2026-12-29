/* LBPMATCH module=EBOOT.BIN start=0x0897b884 end=0x0897b968 symbol=FUN_0897b884 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/panel_slots_0897b884.h"

extern "C" void FUN_0897a4a4(PanelSlot *);

/* Destroys what the four slots own; the last one owns two objects. */
extern "C" void FUN_0897b884(SlotPanel *self)
{
    FUN_0897a4a4(&self->slots.items[3]);
    self->slots.items[0].clear();
    self->slots.items[1].clear();
    self->slots.items[2].clear();
}
