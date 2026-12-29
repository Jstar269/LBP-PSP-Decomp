/* LBPMATCH module=EBOOT.BIN start=0x08903a78 end=0x08903b74 symbol=FUN_08903a78 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/resource_create.h"

struct Resource_08903a78 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void *allocate(unsigned size);
    virtual void v5();
    virtual void load(const ResourceKey &key, void **data, unsigned size, int final);
};

struct CreatedResource {
    Resource_08903a78 *resource;

    ~CreatedResource();
};

/* Counts or keeps the bytes a stream writes; without memory of its own it only counts. */
struct ByteBuffer {
    void *vtable;
    char *data;
    char *at;
    unsigned size;
    int unk_10;
    int unk_14;
    int unk_18;

    ByteBuffer();
    ~ByteBuffer();
};

struct Writer_0894c154;
extern "C" {
    CreatedResource FUN_0883b0a0(const ResourceKey &);
    void FUN_08921788(ByteBuffer *);
    void FUN_08921a38(ByteBuffer *);
    void FUN_0894c154(Writer_0894c154 *, ByteBuffer *, int);
    void FUN_089218fc(ByteBuffer *, void *, unsigned);
    void FUN_0892194c(ByteBuffer *);
    void *memset(void *, int, unsigned);
}
inline ByteBuffer::ByteBuffer() { FUN_08921788(this); }
inline ByteBuffer::~ByteBuffer() { FUN_08921a38(this); }

/* Makes the resource of a key and fills it with what the source writes: once to count, once to keep. */
extern "C" CreatedResource FUN_08903a78(ResourceKey key, Writer_0894c154 *source)
{
    CreatedResource made = FUN_0883b0a0(key);
    ByteBuffer buffer;
    FUN_0894c154(source, &buffer, 0);
    unsigned size = buffer.size;
    void *data = made.resource->allocate(size);
    memset(data, 0, size);
    FUN_089218fc(&buffer, data, size);
    FUN_0894c154(source, &buffer, 0);
    FUN_0892194c(&buffer);
    made.resource->load(key, &data, size, 1);
    return made;
}
