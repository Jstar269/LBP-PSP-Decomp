#ifndef LBP_UNITS_TARGET_IDS_08A359D0_H
#define LBP_UNITS_TARGET_IDS_08A359D0_H
/* The virtual functions of Obj_08a36760 that keep its list of targets; each comes out with its this-adjusting thunk. */
#include "lbp/target_ids.h"

extern "C" {
    bool FUN_089f8014(int, int bytes);      /* true when less memory than that is free */
    bool FUN_08950f44();
    void FUN_08a36bcc(Obj_08a36760 *self, int kind, float value);
    void *memcpy(void *, const void *, unsigned);
}

/* 0x08a359d0 */
inline void Obj_08a36760::remove_target(int id, bool keep_running)
{
    int at = find(id);
    if (at < 0)
        return;
    ids[at] = ids[count - 1];
    --count;
    int *fresh = new int[count];
    const bool memory_low = FUN_089f8014(1, 0x80000);
    if (memory_low) {
        delete[] fresh;
        return;
    }
    memcpy(fresh, ids, count * sizeof *ids);
    delete[] ids;
    ids = fresh;
    if (!keep_running) {
        ListedTarget *target = FUN_08a52b38(FUN_08a50fbc(), id);
        if (target) {
            if (target->slot5())
                target->set(DAT_08bab59c, 1);
            target->stop();
            target->attach(0);
        }
    }
}

/* 0x08a368b4 */
inline bool Obj_08a36760::add_target(int id)
{
    ListedTarget *target = FUN_08a52b38(FUN_08a50fbc(), id);
    int *old = ids;
    int *fresh = new int[count + 1];
    const bool memory_low = FUN_089f8014(1, 0x80000);
    if (memory_low) {
        delete[] fresh;
        return false;
    }
    memcpy(fresh, old, count * sizeof *old);
    fresh[count] = id;
    ++count;
    delete[] old;
    ids = fresh;
    target->attach(this);
    target->slot0();
    target->slot3(kind, value);
    return true;
}

/* 0x08a36d00 */
inline void Obj_08a36760::drive_targets()
{
    for (int i = 0; i < count; ++i) {
        ListedTarget *target = FUN_08a52b38(FUN_08a50fbc(), ids[i]);
        target->attach(this);
        target->slot0();
    }
    bool flag = FUN_08950f44();
    if (mode == 2 && flag) {
        if (!unk_2f0)
            FUN_08a36bcc(this, 1, DAT_08bab59c);
        else
            FUN_08a36bcc(this, 4, DAT_08bab59c);
    } else {
        int new_kind = 0;
        float new_value = 0;
        v74(&new_kind, &new_value);
        FUN_08a36bcc(this, new_kind, new_value);
    }
}

/* The first virtual function defined here brings the inline ones into the object file. */
void Obj_08a36760::v2() {}

#endif
