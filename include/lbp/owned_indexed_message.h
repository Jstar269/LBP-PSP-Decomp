#ifndef LBP_OWNED_INDEXED_MESSAGE_H
#define LBP_OWNED_INDEXED_MESSAGE_H
/* An indexed message that holds a reference to its message. */
#include "lbp/indexed_message.h"

struct OwnedIndexedMessage : IndexedMessage {
    explicit OwnedIndexedMessage(unsigned number)
    {
        key = number;
        message = 0;
        id = 0;
    }
    OwnedIndexedMessage(const IndexedMessage &other) { FUN_0884d5f4(this, &other); }
    OwnedIndexedMessage(const OwnedIndexedMessage &other) : IndexedMessage() { FUN_0884d5f4(this, &other); }
    ~OwnedIndexedMessage() { releaseMessage(message); }
    OwnedIndexedMessage &operator=(const OwnedIndexedMessage &other)
    {
        key = other.key;
        assignMessage(message, other.message);
        id = other.id;
        return *this;
    }
};
#endif
