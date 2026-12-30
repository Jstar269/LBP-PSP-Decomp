#ifndef LBP_MESSAGE_EVENT_08979690_H
#define LBP_MESSAGE_EVENT_08979690_H
/* Counted message event allocated by FUN_089798f4. */
#ifdef __cplusplus
#include "lbp/message_handle.h"

struct PayloadBase_08979690 {
    virtual ~PayloadBase_08979690() {}
    virtual void v2();
    short alloc_size, ref_count;
    int id;
};
struct MessageEvent_08979690 : PayloadBase_08979690 {
    virtual ~MessageEvent_08979690();
    virtual void v2();
    int unk_0c;
    MessageHandle payload;
};

#else
#include "lbp/rd2a_refobj.h"
struct MessageEvent_08979690 {
    struct RefCounted base;
    int id;
    int unk_0c;
    struct RefCounted *payload;
};
#endif
#endif
