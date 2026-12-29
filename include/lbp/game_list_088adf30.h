#ifndef LBP_GAME_LIST_088ADF30_H
#define LBP_GAME_LIST_088ADF30_H
/* The list of list_assign_088adcb8.h with the other members of std::list; its nodes go with it. */
#include "lbp/list_assign_088adcb8.h"

/* The allocator of the game heap; like std::allocator it has nothing in it, but a constructor and a destructor. */
struct GameAllocator {
    GameAllocator() throw() {}
    GameAllocator(const GameAllocator &) throw() {}
    ~GameAllocator() throw() {}
};

template<class T>
struct GameList : List_088adcb8<T> {
    explicit GameList(const GameAllocator &allocator = GameAllocator()) { init(); }
    ~GameList() { freeNodes(); }
    void init()
    {
        this->head.next = &this->head;
        this->head.prev = &this->head;
    }
    void freeNodes()
    {
        ListLink *link = this->head.next;
        while (link != &this->head) {
            ListLink *next = link->next;
            static_cast<Node_088adcb8<T> *>(link)->value.~T();
            FUN_08adbc24(game_heap(), link, sizeof(Node_088adcb8<T>));
            link = next;
        }
    }
    void clear()
    {
        ListLink *end = &this->head;
        ListLink *link = end->next;
        while (link != end) {
            ListLink *next = link->next;
            static_cast<Node_088adcb8<T> *>(link)->value.~T();
            FUN_08adbc24(game_heap(), link, sizeof(Node_088adcb8<T>));
            link = next;
        }
        end->next = end;
        end->prev = end;
    }
    bool empty() const { return this->head.next == &this->head; }
    T &back() { return static_cast<Node_088adcb8<T> *>(this->head.prev)->value; }
    void push_back(const T &value) { FUN_08b88fac(this->createNode(value), &this->head); }
    void pop_back()
    {
        ListLink *last = this->head.prev;
        FUN_08b88fc8(last);
        static_cast<Node_088adcb8<T> *>(last)->value.~T();
        FUN_08adbc24(game_heap(), last, sizeof(Node_088adcb8<T>));
    }
};
#endif
