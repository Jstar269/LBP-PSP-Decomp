#ifndef LBP_EVENT_DATA_0894AAA8_H
#define LBP_EVENT_DATA_0894AAA8_H
/* A byte range and the element widths and counts used when serializing it. */
struct EventRun_0894aaa8 {
    unsigned width, count;
};

#ifdef __cplusplus
#include "lbp/std_vector.h"
#define LBP_EVENT_VIRTUAL
#include "lbp/event_queue_0894b.h"
#undef LBP_EVENT_VIRTUAL

template<class T> struct EventStorage_0894aaa8 : VectorStorage<T> {
    EventStorage_0894aaa8()
    {
        this->start = 0;
        this->finish = 0;
        this->end_of_storage = 0;
    }
};

struct ByteEvent_0894aaa8 : Event_0894b {
    virtual ~ByteEvent_0894aaa8();
    EventStorage_0894aaa8<unsigned char> bytes;
    EventStorage_0894aaa8<EventRun_0894aaa8> runs;
    ByteEvent_0894aaa8();
};

extern "C" void FUN_0894af44(ByteEvent_0894aaa8 *, const void *, int, int);
#endif
#endif
