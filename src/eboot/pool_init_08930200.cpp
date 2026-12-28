/* LBPMATCH module=EBOOT.BIN start=0x08930200 end=0x089302e0 symbol=FUN_08930200 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/element_pool.h"

extern "C" void FUN_08930200(ElementPool<72> *pool, int count, bool flag)
{
    pool->init(count, flag);
}
