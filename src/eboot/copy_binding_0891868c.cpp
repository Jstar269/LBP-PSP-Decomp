/* LBPMATCH module=EBOOT.BIN start=0x0891868c end=0x0891877c symbol=FUN_0891868c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_slot.h"

struct Service_0891868c { char unk_00[120]; };

struct Binding_0891868c {
    Service_0891868c *service;
    char name[80];
    ResourceSlot resource;
};

extern "C" {
    void *memset(void *, int, unsigned);
    void *memcpy(void *, const void *, unsigned);
    int FUN_08ba0868(char *, unsigned, const char *, ...);
}

/* Copies a binding. The size of the block copy is the service's, not the binding's: 120 bytes from the start of an
   88-byte object, as in retail. */
extern "C" void FUN_0891868c(Binding_0891868c *self, const Binding_0891868c *other)
{
    self->resource.ptr = 0;
    self->resource = other->resource;
    Service_0891868c *service = static_cast<Service_0891868c *>(::operator new(sizeof(Service_0891868c)));
    memset(service, 0, sizeof *service);
    self->service = service;
    memcpy(self, other, sizeof *service);
    FUN_08ba0868(self->name, sizeof self->name, other->name);
}
