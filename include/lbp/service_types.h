#ifndef LBP_SERVICE_TYPES_H
#define LBP_SERVICE_TYPES_H
/* Locked service registry and callback dispatch. */
#include "lbp/locked_message_ref.h"
#include "lbp/service_registry_089377f0.h"
struct PendingRequest;
struct CompletionQueue { void *next, *prev; };
struct QueuedRequest : CompletionQueue { PendingRequest *request; };
struct CompletionRegistry : TbRegistry {
    char unk_124[32];
    RbTree lists;
    char unk_15c[8];
    CompletionQueue file_tasks;     /* +0x164 */
    char unk_16c[8];
    CompletionQueue immediate;
    CompletionQueue ready[7];
    RbTree pending[8];
    CompletionQueue success, failure;
};

struct TbService {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int invoke(int);
    virtual void notify(int);
};
extern "C" void FUN_089f1a64(int);
extern "C" void FUN_089f19c0(int);
/* The entries of the two maps of the registry. */
struct SmallServiceEntry : LockedRef {
    char unk_08[4];
    TbService *service;
    char unk_10[4];
    int context;
};
struct LargeServiceEntry : LockedRef {
    char unk_08[32];
    TbService *service;
    char unk_2c[16];
    int context;
};
template<class T> struct TbLookup { char unk_00[20]; T *value; };
extern "C" TbLookup<SmallServiceEntry> *FUN_0892fd08(void *map, int *key);
extern "C" TbLookup<LargeServiceEntry> *FUN_0892fc0c(void *map, int *key);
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
template<class T> inline void notifyService(T *entry, int argument, unsigned *lock)
{
    retainMessage(entry);
    FUN_089f1a64(entry->context);
    entry->service->notify(argument);
    FUN_089f19c0(entry->context);
    FUN_08ad2810(lock);
    releaseMessage(entry);
}
#endif
