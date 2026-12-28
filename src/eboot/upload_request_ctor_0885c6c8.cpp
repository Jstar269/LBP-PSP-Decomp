/* LBPMATCH module=EBOOT.BIN start=0x0885c6c8 end=0x0885c840 symbol=_ZN16Request_0885c6c8C1EPvRK13RequestHandlei lang=c++ cc=gcc404xs-Os rodata=0x08baf690 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/request_queue_base.h"
#include "lbp/tinyxml.h"

extern "C" void FUN_0885c424();
extern "C" void FUN_0886b250(void *, const char *);

struct Sub_0885c6c8 { Sub_0885c6c8(); char unk_00[208]; };

inline PostedRef *requestUpload(const char *name) {
    PostedRef *upload = FUN_08a9e838(416);
    FUN_0886b250(upload, name);
    return upload;
}

struct Request_0885c6c8 : Base_088794c4 {
    int unk_c8;
    RequestHandle source;
    Sub_0885c6c8 sub;
    RequestHandle upload;
    TiXmlDocument document;
    virtual ~Request_0885c6c8();
    Request_0885c6c8(void *owner, const RequestHandle &src, int mode);
};

Request_0885c6c8::Request_0885c6c8(void *owner, const RequestHandle &src, int mode)
    : Base_088794c4(owner, FUN_0885c424, mode), unk_c8(0), source(src)
{
    upload = RequestHandle(requestUpload("grief resource upload"));
}
