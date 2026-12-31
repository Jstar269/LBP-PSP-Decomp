#ifndef LBP_FILE_DIGEST_LISTS_H
#define LBP_FILE_DIGEST_LISTS_H
/* List ownership and the copies made while looking up a file digest. */
#include "lbp/digest_collector_08957650.h"
#include "lbp/game_heap.h"

extern "C" {
    void FUN_088d3e60(FileDigests *copy, const FileDigests *from);
    void FUN_088d3ef0(FileDigests *to, const FileDigests *from);
    void FUN_08adbc24(void *, void *, unsigned);
}

struct FileDigestNode : ListLink {
    FileDigestRef value;
};

inline void freeDigests(FileDigestNode *node, ListLink *end)
{
    while (node != end) {
        FileDigestNode *done = node;
        node = static_cast<FileDigestNode *>(node->next);
        done->value.~FileDigestRef();
        FUN_08adbc24(game_heap(), done, sizeof(FileDigestNode));
    }
}

inline void FileDigests::clear()
{
    freeDigests(static_cast<FileDigestNode *>(head.next), &head);
    head.next = &head;
    head.prev = &head;
}

inline FileDigests::~FileDigests()
{
    freeDigests(static_cast<FileDigestNode *>(head.next), &head);
}

struct FileDigestCopy : FileDigests {
    FileDigestCopy() { head.next = &head; head.prev = &head; }
    FileDigestCopy(const FileDigests &from) { FUN_088d3e60(this, &from); }
    FileDigestCopy &operator=(const FileDigestCopy &from) { FUN_088d3ef0(this, &from); return *this; }
    FileDigest *first() { return static_cast<FileDigestNode *>(head.next)->value.ptr; }
    unsigned size() const
    {
        unsigned count = 0;
        for (const ListLink *at = head.next; at != &head; at = at->next)
            ++count;
        return count;
    }
};

#endif
