#ifndef LBP_NEWS_LISTS_088DFD8C_H
#define LBP_NEWS_LISTS_088DFD8C_H
/* The news of the online screen: texts, names of players and numbers, in lists over one text buffer. */
#include "lbp/list_assign_088adcb8.h"
#include "lbp/text_key20.h"

struct NewsText {
    unsigned short *text;
    unsigned short *title;
};
struct NewsNumber {
    int kind;
    int number;
};

struct NewsLists {
    List_088adcb8<NewsText> texts;
    List_088adcb8<TextKey20> names;
    List_088adcb8<NewsNumber> numbers;
    unsigned short *buffer;
    int size;
    unsigned flags;
};

extern "C" void FUN_08a9e0c4(void *block);   /* operator delete[] */

/* std::list::clear. */
template<class T>
inline void clearList(List_088adcb8<T> &list)
{
    ListLink *end = &list.head;
    ListLink *node = list.head.next;
    while (node != end) {
        ListLink *next = node->next;
        FUN_08adbc24(game_heap(), node, sizeof(Node_088adcb8<T>));
        node = next;
    }
    end->next = end;
    end->prev = end;
}
#endif
