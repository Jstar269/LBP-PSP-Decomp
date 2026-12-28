#ifndef LBP_COUNTED_OWNER_08859088_H
#define LBP_COUNTED_OWNER_08859088_H
/* Completion callbacks: the owner's use and pending counts drop under the global lock. */
#include "lbp/file_callback_owner.h"

extern "C" void FUN_08921170(FileCallbackResult **, int *, int);
extern "C" void FUN_08873454(void *);
extern "C" void FUN_08a9df6c(void *);

template <class Owner>
inline void releaseOwner(Owner *owner)
{
    FUN_08ad3088(&DAT_08bef8f4);
    int left = --owner->refs;
    --owner->pending;
    FUN_08ad2810(&DAT_08bef8f4);
    if (!left)
        owner->destroy();
}
#endif
