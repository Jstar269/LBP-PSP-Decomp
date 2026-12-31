#ifndef LBP_MESSAGE_LIST_08937238_H
#define LBP_MESSAGE_LIST_08937238_H
/* The std::list of counted messages that the service registry sorts, as libstdc++ (GCC 4.0) instantiates it. */
#include "lbp/message_sort_types.h"
#include "lbp/owning_list.h"

struct MessageList_08937238;
struct MessageOrder_08937238 {};

extern "C" {
    void FUN_08b88f70(ListLink *position, ListLink *first, ListLink *last);   /* _List_node_base::transfer */
    void FUN_08b88fdc(ListLink *, ListLink *);                               /* _List_node_base::swap */
    void FUN_08930cbc(MessageList_08937238 *, MessageList_08937238 *, MessageOrder_08937238);   /* merge */
}

struct MessageIterator_08937238 {
    ListLink *link;
    MessageIterator_08937238(ListLink *at) : link(at) {}
    MessageIterator_08937238 &operator++()
    {
        link = link->next;
        return *this;
    }
    bool operator==(const MessageIterator_08937238 &other) const { return link == other.link; }
};

struct MessageList_08937238 : StdList<MessageRefPtr, SystemHeapNodes> {
    MessageList_08937238() { reset(); }
    MessageIterator_08937238 begin() { return impl.head.next; }
    bool empty() const { return impl.head.next == &impl.head; }
    MessageRefPtr &front() { return static_cast<Node *>(impl.head.next)->value; }
    void swap(MessageList_08937238 &other) { FUN_08b88fdc(&impl.head, &other.impl.head); }
    void merge(MessageList_08937238 &other, MessageOrder_08937238 order) { FUN_08930cbc(this, &other, order); }
    void splice(MessageIterator_08937238 position, MessageList_08937238 &, MessageIterator_08937238 item)
    {
        MessageIterator_08937238 after = item;
        ++after;
        if (position == item || position == after)
            return;
        FUN_08b88f70(position.link, item.link, after.link);
    }
    void sort(MessageOrder_08937238 order);
};
#endif
