#ifndef LBP_NEW_EVENT_089798F4_H
#define LBP_NEW_EVENT_089798F4_H
/* The common start of the events that carry a payload, and the handle that a create function returns. */
#include "lbp/rd2a_refobj.h"

struct EventBase : RefCounted {
    int id;

    EventBase(const void *methods, int number) : id(number)
    {
        alloc_size = -1;             /* until the payload is in place */
        ref_count = 1;
        vtable = methods;
    }
};
template <class T>
struct NewEvent {
    T *event;

    NewEvent(T *p) : event(p) {}
    NewEvent(const NewEvent &);
};
#endif
