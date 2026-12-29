#ifndef LBP_ADJUST_HEAP_H
#define LBP_ADJUST_HEAP_H

/* SPDX-License-Identifier: GPL-3.0-or-later
   __push_heap and __adjust_heap with a comparison, written after libstdc++'s bits/stl_heap.h (GCC 4.0); the sources that
   include this instantiate it for one type each. */
template <class Value, class Compare>
inline void push_heap_hole(Value *first, int hole, int top, Value value, Compare compare)
{
    int parent = (hole - 1) / 2;
    while (hole > top && compare(*(first + parent), value)) {
        *(first + hole) = *(first + parent);
        hole = parent;
        parent = (hole - 1) / 2;
    }
    *(first + hole) = value;
}

template <class Value, class Compare>
void adjust_heap(Value *first, int hole, int length, Value value, Compare compare)
{
    const int top = hole;
    int second = 2 * hole + 2;
    while (second < length) {
        if (compare(*(first + second), *(first + (second - 1))))
            second--;
        *(first + hole) = *(first + second);
        hole = second;
        second = 2 * (second + 1);
    }
    if (second == length) {
        *(first + hole) = *(first + (second - 1));
        hole = second - 1;
    }
    push_heap_hole(first, hole, top, value, compare);
}

#endif
