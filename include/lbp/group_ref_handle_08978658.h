#ifndef LBP_GROUP_REF_HANDLE_08978658_H
#define LBP_GROUP_REF_HANDLE_08978658_H
/* Counted reference to the object behind a group or one of its children. */
extern "C" {
#include "lbp/item_group_layout.h"
}
#include "lbp/message_handle.h"
extern "C" void FUN_08adb8a4(void *);
struct GroupRefHandle {
    GroupRef *ref;

    GroupRefHandle(GroupRef *p) : ref(p) { if (ref) ++ref->references; }
    ~GroupRefHandle()
    {
        GroupRef *old = ref;
        if (old && --old->references == 0) {
            old->vtable->finish(old);
            FUN_08adb8a4(old);
        }
    }
};
#endif
