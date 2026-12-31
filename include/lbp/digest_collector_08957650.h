#ifndef LBP_DIGEST_COLLECTOR_08957650_H
#define LBP_DIGEST_COLLECTOR_08957650_H
/* The digest writer and the four lists it fills, beginning at +0x30. */
#include "lbp/block_writer.h"
#include "lbp/stream_state_0895094c.h"
#include "lbp/rd3b_list.h"
#include "lbp/content_hash.h"

/* What a level says about one of its files. */
struct FileDigest {
    virtual void v0();
    virtual void destroy();
    int refs;
    ContentHash digest;   /* +0x08 */
    unsigned flags;         /* +0x1c */
};

struct FileDigestRef {
    FileDigest *ptr;

    ~FileDigestRef()
    {
        if (ptr && --ptr->refs == 0)
            ptr->destroy();
    }
};

struct FileDigests {
    ListLink head;
    ~FileDigests();
    void clear();
};

/* The list subobjects constructed by the collector. */
struct CollectedDigests : FileDigests {
    CollectedDigests();
};

struct DigestCollector : Interface_089574e0, PB_0895094c {
    CollectedDigests lists[4];

    DigestCollector();
    virtual ~DigestCollector();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void write(void *, const void *);
    virtual BlockBuffer *open();
    virtual void close(BlockBuffer *);
    virtual void finish(BlockBuffer *);
    virtual void end(BlockBuffer *, unsigned);
    virtual void v16();
    virtual void v17();
    virtual void v18();
};

extern "C" void FUN_089569fc(DigestCollector *collector, void *payload);

#endif
