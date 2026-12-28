/* LBPMATCH module=EBOOT.BIN start=0x08868330 end=0x088684a0 symbol=FUN_08868330 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/buffered_request_08864eb4.cpp (lbpclone.py tag h2): addresses substituted; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

inline PostedRef *requestSourceCopy(RequestHandle copy) {
    PostedRef *source = FUN_08a9e838(24);
    FUN_08876bd8(source, &copy);
    return source;
}

extern "C" void FUN_08868330(void *self, const RequestHandle &source)
{
    FUN_0885cc04(self, RequestHandle(requestSourceCopy(source)), RequestHandle(requestBuffer(1024, 1)));
}
