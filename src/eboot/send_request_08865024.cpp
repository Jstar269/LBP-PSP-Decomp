/* LBPMATCH module=EBOOT.BIN start=0x08865024 end=0x08865170 symbol=FUN_08865024 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

inline PostedRef *requestSourceCopy(RequestHandle copy) {
    PostedRef *source = FUN_08a9e838(24);
    FUN_08876bd8(source, &copy);
    return source;
}

extern "C" void FUN_08865024(void *self, const RequestHandle &source)
{
    FUN_0885cc04(self, RequestHandle(requestSourceCopy(source)), RequestHandle());
}
