/* LBPMATCH module=EBOOT.BIN start=0x089c863c end=0x089c8764 symbol=FUN_089c863c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-c, Codex), adjacent wrapper run. Exact match verified. Names and types await human review. */
#include "lbp/rd2a_refobj.h"

struct Builder;
struct Item;

// Both callers supply the address of an unwritten local to the factory.
// The factory uses the ID and writes the return object. The tag type is provisional.
struct FactoryTag {};

extern "C" void FUN_08970b6c(RefCounted *);

struct Handle {
    RefCounted *node;

    Handle(const Handle &other) : node(other.node)
    {
        if (node)
            ++node->ref_count;
    }

    ~Handle()
    {
        if (node)
            FUN_08970b6c(node);
    }
};

extern "C" Handle FUN_089c2708(unsigned id, const FactoryTag &tag);
extern "C" Item *FUN_089c8404(Builder *, unsigned, Handle, short, short);

extern "C" Item *FUN_089c863c(Builder *owner)
{
    Handle handle = FUN_089c2708(0x714c, FactoryTag());
    return FUN_089c8404(owner, 0x25a, handle, 50, 110);
}

extern "C" Item *FUN_089c86d0(Builder *owner)
{
    Handle handle = FUN_089c2708(0x7149, FactoryTag());
    return FUN_089c8404(owner, 0x259, handle, 50, 110);
}
