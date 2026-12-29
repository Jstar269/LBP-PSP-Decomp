/* LBPMATCH module=EBOOT.BIN start=0x0898f360 end=0x0898f3e4 symbol=FUN_0898f360 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/offset_blob_0898edf0.h"
#include "lbp/resource_create.h"
/* A resource that takes a block of data over. */
struct BlobResource_0898f360 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int store(const ResourceKey &key, OffsetBlob *&blob, unsigned size, bool owned);
};
extern "C" void FUN_0893e5b0(BlobResource_0898f360 **, ResourceKey *);

extern "C" BlobResource_0898f360 **FUN_0898f360(BlobResource_0898f360 **out, const ResourceKey *source, OffsetBlob *data)
{
    ResourceKey key;
    key.b = source->b;
    key.a = source->a;
    FUN_0893e5b0(out, &key);
    OffsetBlob *copy = FUN_0898ee24(data);
    (*out)->store(key, copy, data->size, true);
    return out;
}
// NEAR (lane ad1227-s07).
// Differs: retail loads data->size before it stores the copied blob to the stack; here the load comes after the stores.
// Ruled out: size in a local before the call, the blob as pointer, const pointer reference, handle class or copied local, the call through a named object, wrapping inline members.
// near miss from lane ad1227-s07 (unreviewed)
