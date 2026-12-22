#ifndef LBP_POSTED_MESSAGE_H
#define LBP_POSTED_MESSAGE_H

/* Posted message types and queue layout. */
#include "lbp/locked_message_ref.h"

struct PostedRef {
    virtual void v0();
    virtual void destroy();
    int refs;
};
struct PostedMessage : PostedRef {
    PostedRef *target;
    unsigned kind;
};
struct PostedManager {
    char unk_00[1544];
    unsigned queue[3];
    unsigned lock;
};

extern "C" PostedMessage *FUN_08a9e838(unsigned);
extern "C" void FUN_0894a138(PostedMessage *);
extern "C" void FUN_08946a34(void *, PostedMessage **);

#endif
