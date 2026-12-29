/* LBPMATCH module=EBOOT.BIN start=0x089316d4 end=0x089317d0 symbol=FUN_089316d4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/service_types.h"

extern "C" void FUN_089316d4(void *, int argument, int id)
{
    TbRegistry *registry = DAT_08bedb14;
    FUN_08ad3088(&registry->lock);
    int key = id;
    SmallServiceEntry *entry = FUN_0892fd08(registry->small, &key)->value;
    notifyService(entry, argument, &registry->lock);
}
