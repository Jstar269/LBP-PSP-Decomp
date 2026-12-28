/* LBPMATCH module=EBOOT.BIN start=0x08a6ca94 end=0x08a6cb38 symbol=FUN_08a6ca94 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/copy_block_08a9a114.cpp; exact match verified; names and types await human review. */
#include "lbp/controller_layout.h"
extern "C" {
    void FUN_08a6aed4(Controller *, const Controller *);
    void *FUN_08a9e838(unsigned);
    void FUN_0891868c(ControllerChild *, const ControllerChild *);
}
extern "C" void FUN_08a6ca94(Controller *self, const Controller *source)
{
    FUN_08a6aed4(self, source);
    self->active = 0;
    self->busy = 0;
    self->pending = 0;
    self->state = 0;
    self->settings = source->settings;
    ControllerChild *child = static_cast<ControllerChild *>(FUN_08a9e838(sizeof(ControllerChild)));
    FUN_0891868c(child, source->child);
    self->child = child;
    self->option = source->option;
}
