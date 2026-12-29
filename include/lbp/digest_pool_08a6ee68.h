#ifndef LBP_DIGEST_POOL_08A6EE68_H
#define LBP_DIGEST_POOL_08A6EE68_H
/* A fixed table of records that are found by a 20-byte digest. */

#include "lbp/content_hash.h"

struct DigestRecord {
    struct ContentHash digest;
    unsigned char data[80];
};

struct DigestPool {
    struct DigestRecord *records;
    int count;
};

/* The size of the table in bytes. */
static inline int poolBytes(const struct DigestPool *pool)
{
    int last = pool->count - 1;
    return last * sizeof(struct DigestRecord) + sizeof(struct DigestRecord);
}
#endif
