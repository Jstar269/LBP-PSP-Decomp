/* LBPMATCH module=EBOOT.BIN start=0x0884d5f4 end=0x0884d670 symbol=FUN_0884d5f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sa, Gemini 4 Neon), after src/eboot/FUN_0885e9dc.cpp; exact match verified; names and types await human review. */
#include "lbp/indexed_message.h"

extern "C" void FUN_0884d5f4(IndexedMessage *dst, const IndexedMessage *src)
{
    dst->key = src->key;
    LockedRef *message = src->message;
    dst->message = message;
    retainMessage(message);
    dst->id = src->id;
}
