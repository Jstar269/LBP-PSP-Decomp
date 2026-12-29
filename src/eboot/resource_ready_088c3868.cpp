/* LBPMATCH module=EBOOT.BIN start=0x088c3868 end=0x088c395c symbol=FUN_088c3868 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_list_088bd440.h"

struct Context_088c3868 {
    char unk_00[60];
    int id;
};

struct Receiver_088c3868 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual void ready(const ResourceRef_088bd440 &resource, void *argument, int);
};

extern "C" {
    void FUN_089f1a64(int id);
    void FUN_089f19c0(int id);
    void FUN_088c1634();
}

inline void bindService(ResourceService *const &service, Receiver_088c3868 *receiver)
{
    service->bind(FUN_088c1634, receiver, 0, 1);
}

/* Tells the receiver that a resource is there, in the context of the caller. */
extern "C" void FUN_088c3868(const ResourceRef_088bd440 &resource, void *argument, Context_088c3868 *const &context,
                             Receiver_088c3868 *receiver)
{
    FUN_089f1a64(context->id);
    if (resource.resource->unk_0c[0] == 10) {
        ResourceRef_088bd440 held(resource);
        bindService(held.service(), receiver);
    }
    receiver->ready(resource, argument, 2);
    FUN_089f19c0(context->id);
}
