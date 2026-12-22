#ifndef LBP_SERVICE_TYPES_H
#define LBP_SERVICE_TYPES_H
/* Locked service registry and callback dispatch. */
#include "lbp/locked_message_ref.h"
struct TbService {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int invoke(int);
};
struct TbRegistry {
    char unk_00[28], small[72];
    unsigned lock;
    char unk_68[184], large[1];
};
extern TbRegistry *DAT_08bedb14;
extern "C" void FUN_089f1a64(int);
extern "C" void FUN_089f19c0(int);
template<class T> struct TbLookup { char unk_00[20]; T *value; };
template<class T> inline int invokeService(T *entry, int argument, unsigned *lock)
{
    retainMessage(entry);
    FUN_089f1a64(entry->context);
    int result = entry->service->invoke(argument);
    FUN_089f19c0(entry->context);
    FUN_08ad2810(lock);
    releaseMessage(entry);
    return result;
}
#endif
