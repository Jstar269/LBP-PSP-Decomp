#ifndef LBP_UPLOAD_QUEUE_H
#define LBP_UPLOAD_QUEUE_H
/* The request that uploads a level's resources (vtable 0x08baf9a8). */
#include "lbp/owned_indexed_message.h"
#include "lbp/request_tree_owners.h"
#include "lbp/resource_map.h"

struct ResourceIndex : RequestIndex {
    ~ResourceIndex() { FUN_0885e00c(this, header.parent); }
};

template<class Job> struct UploadQueue : Base_088794c4 {
    int state;
    Job request;
    char unk_d0[204];
    RequestHandle source;
    OwnedIndexedMessage first, second;
    unsigned unk_1b8[16][2];
    unsigned unk_238[2];
    TiXmlDocument text;
    PendingRequests pending;
    ResourceIndex resources;
    RequestHandle filter;   /* "pre-filterer" */
    RequestHandle upload;   /* "level resource upload" */
    RequestHandle unk_2b0;
    unsigned unk_2b4[3];
    OwnedIndexedMessage result;
    unsigned char flag;
    virtual ~UploadQueue() {}
    /* Aborts what the request has started and marks it done. */
    virtual void t3() {
        static_cast<StartedRequest *>(filter.p)->abort();
        FUN_0887e580(&request);
        finish();
    }
};
#endif
