/* LBPMATCH module=EBOOT.BIN start=0x089f9764 end=0x089f9820 symbol=FUN_089f9764 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/collision_broker_089f8ad4.h"

inline void *operator new(unsigned, void *at) throw() { return at; }

extern "C" void *FUN_08a9f058(unsigned size, int alignment, const char *label, int line);

inline void allocate(FramePool_089f8ad4 *pool)
{
    pool->items = static_cast<CompoundObject **>(FUN_08a9f058(pool->capacity * sizeof(CompoundObject *), 16,
        "void OneFramePointerHeap<T>::AllocInternal() [with T = CompoundObject*]", 52));
}

inline Contact_089f8ad4 *contactAt(int index) { return &collision_broker()->contacts[index]; }

extern "C" void FUN_089f9764(CollisionBroker_089f8ad4 *self)
{
    allocate(self->compounds);
    collision_broker()->contacts = static_cast<Contact_089f8ad4 *>(FUN_08a9f058(1024 * sizeof(Contact_089f8ad4), 16, 0, 0));
    for (int i = 0; i < 1024; ++i)
        new (contactAt(i)) Contact_089f8ad4;
    self->unk_282c = 0;
}
