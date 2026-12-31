#ifndef LBP_LOCKED_HANDLE_0890520C_H
#define LBP_LOCKED_HANDLE_0890520C_H
/* An owning pointer to a message whose reference count is kept under the global lock. */
#include "lbp/locked_message_ref.h"

template <class T>
struct LockedHandle_0890520c {
    T *p;

    LockedHandle_0890520c() : p(0) {}
    explicit LockedHandle_0890520c(T *message)
    {
        retainMessage(message);
        p = message;
    }
    LockedHandle_0890520c(const LockedHandle_0890520c &other) : p(other.p) { retainMessage(p); }
    LockedHandle_0890520c &operator=(const LockedHandle_0890520c &other)
    {
        assignMessage(p, other.p);
        return *this;
    }
    ~LockedHandle_0890520c() { releaseMessage(p); }
    T *operator->() const { return p; }
};
#endif
