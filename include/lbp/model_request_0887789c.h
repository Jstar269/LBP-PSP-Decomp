#ifndef LBP_MODEL_REQUEST_0887789C_H
#define LBP_MODEL_REQUEST_0887789C_H
/* The request that stores a level's model: from the resource itself or from the stream it came in (vtable 0x08bb0758). */
#include "lbp/stream_request_0886f064.h"
#include "lbp/resource_slot.h"

struct ModelSlot : ResourceSlot {
    SlotResource *get() const __attribute__((weak));
    typedef SlotResource *(ModelSlot::*Bool)() const;
    operator Bool() const { return ptr ? &ModelSlot::get : 0; }
};

struct ModelRequest : StreamRequest {
    ModelSlot model;
    StreamRef source;
    StreamRef result;
    char *copy;
    int unk_40;
    char *buffer;
    unsigned bufferSize;
    int index;

    ModelRequest(const StreamRef &from, int number);
    virtual void v0();
};
#endif
