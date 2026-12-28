/* LBPMATCH module=EBOOT.BIN start=0x089ccb48 end=0x089ccb98 symbol=FUN_089ccb48 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/dtor_del_08974474.cpp.; exact match verified; names and types await human review. */
#include "lbp/widget_resource_cleanup.h"
extern "C" void FUN_089ccb48(ResourceWidget<32> *self)
{
    self->destroy(DAT_08bc1328);
}
