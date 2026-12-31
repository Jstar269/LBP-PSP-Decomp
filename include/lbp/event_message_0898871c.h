#ifndef LBP_EVENT_MESSAGE_0898871C_H
#define LBP_EVENT_MESSAGE_0898871C_H
/* Event messages as their receivers read them (an id and up to two words), and the functions that make them. */
#include "lbp/message_handle.h"

struct EventMessage : RefCounted {
    int id;
    int value;
    int value_10;
};

inline EventMessage *eventOf(const MessageHandle &handle)
{
    return static_cast<EventMessage *>(handle.message);
}

/* A screen that keeps the id of what it was last told. */
struct EventScreen_0898871c : MessageSender {
    int unk_0c[4];
    int state;
};

/* handle_allocator.h declares FUN_08974408 with the result's address as a parameter; this is the same function. */
namespace events {
extern "C" MessageHandle FUN_08974408(int id, const HandleAllocator &);
}
extern "C" MessageHandle FUN_0880f20c(int id, const HandleAllocator &);
extern "C" MessageHandle FUN_08981e68(int id, const int &value);
extern "C" void FUN_089745b8(MessageSender *self, const MessageHandle &message);

#endif
