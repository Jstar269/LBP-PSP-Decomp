#ifndef LBP_VALUE_LIST_088E327C_H
#define LBP_VALUE_LIST_088E327C_H
/* A list of plain values on the game heap that owns its nodes: List_088adcb8 with the members its users compile in. */
#include "lbp/list_assign_088adcb8.h"

template <class T>
struct ValueList : List_088adcb8<T> {
    typedef Node_088adcb8<T> ValueNode;

    ValueList() { this->head.next = &this->head; this->head.prev = &this->head; }
    ~ValueList() { freeUntil(static_cast<ValueNode *>(this->head.next), static_cast<ValueNode *>(&this->head)); }

    static T &valueOf(ListLink *at) { return static_cast<ValueNode *>(at)->value; }
    bool empty() { return this->head.next == &this->head; }
    T front() { return valueOf(this->head.next); }
    T &back() { return valueOf(this->head.prev); }
    unsigned size()
    {
        unsigned count = 0;
        for (ListLink *at = this->head.next; at != &this->head; at = at->next)
            count++;
        return count;
    }
    void pop_front()
    {
        ListLink *node = this->head.next;
        FUN_08b88fc8(node);
        FUN_08adbc24(game_heap(), node, sizeof(ValueNode));
    }
    void clear() { clear(this->head); }
    static void clear(ListLink &head)
    {
        ValueNode *node = static_cast<ValueNode *>(head.next);
        while (node != &head) {
            ValueNode *done = node;
            node = static_cast<ValueNode *>(node->next);
            FUN_08adbc24(game_heap(), done, sizeof(ValueNode));
        }
        head.next = &head;
        head.prev = &head;
    }
    /* Frees the nodes from the first to the end, which is not one itself. */
    static void freeUntil(ValueNode *node, ValueNode *end)
    {
        while (node != end) {
            ValueNode *done = node;
            node = static_cast<ValueNode *>(node->next);
            FUN_08adbc24(game_heap(), done, sizeof(ValueNode));
        }
    }
};
#endif
