#ifndef LBP_QUEUED_REQUESTS_088802AC_H
#define LBP_QUEUED_REQUESTS_088802AC_H
/* The queue behind FUN_08881018: a slot for each kind of message, the task factories and the messages that wait. */
#include "lbp/request_handle.h"
#include "lbp/rd3c_rbtree.h"
#include "lbp/rd3b_list.h"
#include "lbp/screen_message_088f421c.h"

struct Entry_088802ac : ListLink {
    ScreenMessage_088f421c data;
};

struct RequestQueue_08881018;

/* A message on its way. The factory of its kind reads the message here and returns the task. */
struct RequestSlot_08881018 {
    int state;
    ScreenMessage_088f421c data;
    RequestHandle task;
    int unk_24;
    RequestQueue_08881018 *owner;
    bool unk_2c, unk_2d;
};
struct BatchSlot_08881018 {
    RequestSlot_08881018 slot;
    bool ready;
};

/* FUN_088817a0 fills both tables. */
struct RequestQueue_08881018 {
    char pad_00[40];
    bool idle;
    int busy;
    char pad_30[40];
    RbTree groups;
    RequestSlot_08881018 slots[23];
    PostedRef *(*factories[23])(RequestSlot_08881018 *);
    bool (*handlers[23])(RequestSlot_08881018 *);
    BatchSlot_08881018 batches[23];
};
#endif
