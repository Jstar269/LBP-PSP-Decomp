#ifndef LBP_MESSAGE_HANDLE_H
#define LBP_MESSAGE_HANDLE_H
/* A counted pointer to an event message (the message goes when its last handle does), and the listeners it is sent to. */
#include "lbp/handle_allocator.h"

struct MessageHandle {
    RefCounted *message;

    MessageHandle() : message(0) {}
    MessageHandle(const MessageHandle &other) : message(other.message)
    {
        if (message)
            ++message->ref_count;
    }
    MessageHandle &operator=(const MessageHandle &other)
    {
        RefCounted *added = other.message;
        if (added)
            ++added->ref_count;
        RefCounted *old = message;
        message = added;
        if (old)
            FUN_08970b6c(old);
        return *this;
    }
    ~MessageHandle()
    {
        if (message)
            FUN_08970b6c(message);
    }
};

struct MessageListener {
    virtual void v0();
    virtual void v1();
    virtual int handle(MessageHandle message);
    int unk_04;
    MessageListener *next;
};

/* The head of a chain of listeners; a listener that answers 0 ends the round. */
struct MessageSender {
    int unk_00;
    int flags;
    MessageListener *first;

    void send(const MessageHandle &message)
    {
        for (MessageListener *listener = first; listener; listener = listener->next)
            if (!listener->handle(message))
                break;
    }
};

struct InputEvent_08974660 {
    int unk_00;
    unsigned flags;
};
#endif
