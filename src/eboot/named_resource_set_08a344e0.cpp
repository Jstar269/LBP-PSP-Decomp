/* LBPMATCH module=EBOOT.BIN start=0x08a344e0 end=0x08a34600 symbol=FUN_08a344e0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

extern "C" {
void *memset(void *to, int value, unsigned size);
char *strncpy(char *to, const char *from, unsigned size);
}

struct NamedPart_08a344e0;
/* The resource's payload: slot 7 asks it to call back when it is ready. */
struct Payload_08a344e0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void whenReady(void (*callback)(), NamedPart_08a344e0 *part, int, int);
};
struct NamedPart_08a344e0 {
    char unk_00[404];
    ResourceSlot resource;
    char name[80];
};
/* The resource manager's pointer, the static of an inline accessor. */
inline void *&resource_manager()
{
    static void *manager;
    return manager;
}
extern "C" void FUN_089514cc();

/* Lets the old resource go and loads the one with the given name. */
extern "C" void FUN_08a344e0(NamedPart_08a344e0 *self, const char *name)
{
    if (self->resource.ptr) {
        SlotResource *old = self->resource.ptr;
        self->resource.ptr = 0;
        FUN_088050b8(old);
    }
    self->resource = FUN_08aaab30(resource_manager(), name);
    memset(self->name, 0, sizeof self->name);
    strncpy(self->name, name, sizeof self->name - 1);
    static_cast<Payload_08a344e0 *>(self->resource.ptr->payload)->whenReady(FUN_089514cc, self, 0, 1);
}
