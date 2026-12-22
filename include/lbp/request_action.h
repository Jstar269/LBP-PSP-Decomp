#ifndef LBP_REQUEST_ACTION_H
#define LBP_REQUEST_ACTION_H
/* A request created from an argument and started through virtual slot seven. */
#include "lbp/request_handle.h"
struct RequestAction : PostedRef {
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void start();
};
extern "C" void FUN_0887367c(void *, void *);
inline void startRequestAction(void *arg, RequestHandle &slot)
{
    PostedRef *task = FUN_08a9e838(68);
    FUN_0887367c(task, arg);
    slot = RequestHandle(task);
    static_cast<RequestAction *>(task)->start();
}
#endif
