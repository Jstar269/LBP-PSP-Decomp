/* LBPMATCH module=EBOOT.BIN start=0x08939190 end=0x089392e4 symbol=FUN_08939190 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m04, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/message_sort_types.h"

extern "C" void FUN_08938e20(MessageRefPtr *first, int holeIndex, int len, MessageRefPtr value, MessageComp comp);

extern "C" void FUN_08939190(MessageRefPtr *first, MessageRefPtr *last, MessageRefPtr *result, MessageRefPtr value,
                             MessageComp comp)
{
    *result = *first;
    FUN_08938e20(first, 0, last - first, value, comp);
}
