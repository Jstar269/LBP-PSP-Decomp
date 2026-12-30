#ifndef LBP_FIELD_EVENT_0894BEC8_H
#define LBP_FIELD_EVENT_0894BEC8_H
/* A kind-4 fixup event. Mode 1 encodes the displacement from an aligned offset. */
#include "lbp/event_queue_0894b.h"
struct Field_0894bec8 : Event_0894b {
    unsigned key, offset;
    int mode;
    unsigned width;
    int step;
};
extern "C" void FUN_0894bec8(Field_0894bec8 *, Buffer_08906050 *, int);
#endif
