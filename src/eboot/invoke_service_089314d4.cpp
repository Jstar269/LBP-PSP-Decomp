/* LBPMATCH module=EBOOT.BIN start=0x089314d4 end=0x089315d0 symbol=FUN_089314d4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/service_types.h"

extern "C" void FUN_089314d4(void *, int argument, int id)
{
    TbRegistry *registry = DAT_08bedb14;
    FUN_08ad3088(&registry->lock);
    int key = id;
    LargeServiceEntry *entry = FUN_0892fc0c(registry->large, &key)->value;
    notifyService(entry, argument, &registry->lock);
}
