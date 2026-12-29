#ifndef LBP_UPLOAD_REQUEST_0885C6C8_H
#define LBP_UPLOAD_REQUEST_0885C6C8_H
/* The request behind the "grief resource upload" (constructor 0x0885c6c8, vtable 0x08baf5f0). */
#include "lbp/request_tree_owners.h"

struct Sub_0885c6c8 { Sub_0885c6c8(); char unk_00[208]; };

struct Request_0885c6c8 : Base_088794c4 {
    int unk_c8;
    RequestHandle source;
    Sub_0885c6c8 sub;
    RequestHandle upload;   /* +416 */
    TiXmlDocument document;
    virtual ~Request_0885c6c8();
    Request_0885c6c8(void *owner, const RequestHandle &src, int mode);
    virtual bool s2();
    /* Aborts the upload and marks the request done. */
    virtual void t3()
    {
        static_cast<StartedRequest *>(upload.p)->abort();
        finish();
    }
};
#endif
