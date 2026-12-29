#ifndef LBP_MESSAGE_QUEUE_08A9AF1C_H
#define LBP_MESSAGE_QUEUE_08A9AF1C_H
/* Messages queued for the targets of a list of filters, in a std::vector. */
#include "lbp/object_id_08a6e3ac.h"
#include "lbp/std_vector.h"

/* Zero reaches every filter of the target (0x08a9b030). That the kind is an enum and the argument a pointer is inferred
   from the order in which 0x08a9af1c loads them, nothing else shows it. */
enum MessageKind { ANY_MESSAGE_KIND };

struct Message {
    ObjectId target;
    MessageKind kind;
    void *argument;
};

struct FilterNode {
    FilterNode *next;
    FilterNode *prev;
    struct Filter *filter;
};

extern "C" {
    Message *FUN_08a9af1c(Message *first, Message *last, Message *result);
    void FUN_08a9b5d4(VectorStorage<Message> *self, Message *position, const Message &value);
    void FUN_08a9b030(struct Filter *filter, Message *message);
}

struct MessageVector;
extern "C" Message *FUN_08a9afac(MessageVector *self, VectorIterator<Message> first, VectorIterator<Message> last);

struct MessageVector : VectorStorage<Message> {
    void push_back(const Message &value)
    {
        if (finish != end_of_storage) {
            construct(finish, value);
            ++finish;
        } else
            FUN_08a9b5d4(this, finish, value);
    }

    static VectorIterator<Message> iterator(Message *const &at) { return VectorIterator<Message>(at); }
    VectorIterator<Message> begin() { return iterator(start); }
    VectorIterator<Message> end() { return iterator(finish); }

    void clear() { FUN_08a9afac(this, begin(), end()); }

    void release()
    {
        ObjectVector<Message, void>::destroy(begin(), end());
        deallocate(start);
    }
};

struct MessageQueue {
    FilterNode *first;
    FilterNode *last;
    MessageVector messages;

    FilterNode *end() { return reinterpret_cast<FilterNode *>(this); }
};
#endif
