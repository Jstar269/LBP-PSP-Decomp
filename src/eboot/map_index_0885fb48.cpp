/* LBPMATCH module=EBOOT.BIN start=0x0885fb48 end=0x0885fc68 symbol=FUN_0885fb48 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/resource_map.h"

extern "C" Value_0885e9dc &FUN_0885fb48(RequestIndex *self, const unsigned &key)
{
    ResourceIterator it = FUN_0885e23c(self, key);
    if (it == ResourceIterator(&self->header) || key < it.key())
        it = FUN_0885f99c(self, it, ResourcePair(key, Value_0885e9dc()));
    return it.value().second;
}
