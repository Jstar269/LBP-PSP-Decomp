#ifndef LBP_GAME_LIST_0883B5E8_H
#define LBP_GAME_LIST_0883B5E8_H
/* std::list with its nodes on the game heap, where a source also clears and appends. owning_list.h has the same list for
   destructors; it cannot stand beside resource_slot.h, which declares the lock functions differently. */
#include "lbp/rd3b_list.h"
#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *address) throw() { return address; }
#endif
extern "C" void FUN_08adbc24(void *, void *, unsigned);
extern "C" void *FUN_08adbb84(void *, unsigned);
extern "C" void FUN_08b88fac(ListLink *, ListLink *);
extern void *DAT_08be84a0;

template<class T>
struct GameList_0883b5e8 {
    struct ListElement_0883b5e8 : ListLink { T value; };
    typedef ListElement_0883b5e8 Node;
    ListLink head;
    GameList_0883b5e8() { head.next = &head; head.prev = &head; }
    void dispose() {
        ListLink *node = head.next;
        while (node != &head) {
            ListLink *old = node;
            node = node->next;
            FUN_08adbc24(DAT_08be84a0, old, sizeof(Node));
        }
    }
    void clear() {
        ListLink *last = &head;
        for (ListLink *node = last->next; node != last; ) {
            ListLink *old = node;
            node = node->next;
            FUN_08adbc24(DAT_08be84a0, old, sizeof(Node));
        }
        last->next = last;
        last->prev = last;
    }
    ~GameList_0883b5e8() { dispose(); }
    void push_back(const T &value) {
        Node *node = static_cast<Node *>(FUN_08adbb84(DAT_08be84a0, sizeof(Node)));
        new (&node->value) T(value);
        FUN_08b88fac(node, &head);
    }
};
#endif
