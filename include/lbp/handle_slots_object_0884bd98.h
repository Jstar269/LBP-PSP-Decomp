#ifndef LBP_HANDLE_SLOTS_OBJECT_0884BD98_H
#define LBP_HANDLE_SLOTS_OBJECT_0884BD98_H
/* A screen object with two polymorphic bases (destructor 0x088794c4) that owns 64 request handles. */
#include "lbp/request_queue_base.h"

struct Obj_0884bd98 : Base_088794c4 {
    virtual bool s2();
    virtual bool t4();
    virtual void t3();
    RequestHandle handles[64];
};

#endif
