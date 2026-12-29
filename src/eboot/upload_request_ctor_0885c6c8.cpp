/* LBPMATCH module=EBOOT.BIN start=0x0885c6c8 end=0x0885c840 symbol=_ZN16Request_0885c6c8C1EPvRK13RequestHandlei lang=c++ cc=gcc404xs-Os rodata=0x08baf690 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/upload_request_0885c6c8.h"

extern "C" void FUN_0885c424();
extern "C" void FUN_0886b250(void *, const char *);

inline PostedRef *requestUpload(const char *name) {
    PostedRef *upload = FUN_08a9e838(416);
    FUN_0886b250(upload, name);
    return upload;
}

Request_0885c6c8::Request_0885c6c8(void *owner, const RequestHandle &src, int mode)
    : Base_088794c4(owner, FUN_0885c424, mode), unk_c8(0), source(src)
{
    upload = RequestHandle(requestUpload("grief resource upload"));
}
