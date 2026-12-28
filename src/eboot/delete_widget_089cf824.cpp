/* LBPMATCH module=EBOOT.BIN start=0x089cf824 end=0x089cf87c symbol=FUN_089cf824 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/dtor_del_08974474.cpp.; exact match verified; names and types await human review. */
#include "lbp/widget_resource_cleanup.h"
extern "C" void FUN_089cf824(ResourceWidget<36> *self)
{
    self->destroy(DAT_08bc1468);
    FUN_08a9e0cc(self);
}
