#ifndef LBP_REQUEST_ACTION_H
#define LBP_REQUEST_ACTION_H
/* A memory stream of the given size, kept in a slot; its buffer is asked for at once. */
#include "lbp/request_handle.h"
#include "lbp/text_stream_0885b0f4.h"
extern "C" void FUN_0887367c(void *, void *);
inline void startRequestAction(void *arg, RequestHandle &slot)
{
    PostedRef *task = FUN_08a9e838(68);
    FUN_0887367c(task, arg);
    slot = RequestHandle(task);
    static_cast<TextStream *>(task)->data();
}
#endif
