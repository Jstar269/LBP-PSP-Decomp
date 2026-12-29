#ifndef LBP_CONTENT_KEY_08850374_H
#define LBP_CONTENT_KEY_08850374_H
/* The key of the resource trees: an id, or when both ids are zero the 20-byte hash of the named record. */
#include "lbp/std_tree.h"
#include "lbp/indexed_message.h"

extern "C" int memcmp(const void *, const void *, unsigned);

struct ContentKey : IndexedMessage {
    ContentKey(const ContentKey &other) { FUN_0884d5f4(this, &other); }
    bool operator<(const ContentKey &other) const
    {
        bool by_id = id != 0 || other.id != 0;
        if (by_id)
            return id - other.id < 0;
        return memcmp(hash(), other.hash(), 20) < 0;
    }
    const unsigned char *hash() const { return static_cast<const HashedMessage *>(message)->hash; }
};

#endif
