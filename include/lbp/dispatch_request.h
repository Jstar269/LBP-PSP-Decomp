#ifndef LBP_DISPATCH_REQUEST_H
#define LBP_DISPATCH_REQUEST_H
/* Request payload and owning handle passed to the dispatch queue. */
#include "lbp/request_handle.h"
struct DispatchKey { unsigned first, second; };
struct ContentHash {
    unsigned char bytes[20];
};
struct DispatchRequest : PostedRef {
    unsigned unk_08[2];
    DispatchKey key;
    ContentHash hash;
    int argument;
    int unk_30;
    bool flag;
    char unk_35[39];
};
extern "C" int FUN_08849dc4();
extern "C" void FUN_0884dff0(DispatchRequest *, int, void *, int);
extern "C" int FUN_0884ab18(void *, const RequestHandle &);

inline DispatchRequest *newDispatchRequest(void *owner, int kind) {
    int id = FUN_08849dc4();
    void *memory = FUN_08a9e838(sizeof(DispatchRequest));
    DispatchRequest *request = static_cast<DispatchRequest *>(memory);
    FUN_0884dff0(request, id, owner, kind);
    return request;
}
#endif
