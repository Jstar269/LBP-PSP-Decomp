#ifndef LBP_STD_SORT_089E6068_H
#define LBP_STD_SORT_089E6068_H
/* SPDX-License-Identifier: GPL-3.0-or-later
   std::sort, written after libstdc++'s bits/stl_algo.h and bits/stl_heap.h (GCC 4.0), for an array of pointers and a comparison function. The parts that stand
   in functions of their own (__adjust_heap, __introsort_loop) are named by the Parts argument. */

extern "C" void *FUN_08b9e8cc(void *to, const void *from, unsigned size);   /* memmove */

template <class T, class Compare, class Parts>
struct Sorting {
    enum { threshold = 16 };

    static void make_heap(T *first, T *last, Compare comp)
    {
        if (last - first < 2)
            return;
        const int len = last - first;
        int parent = (len - 2) / 2;
        while (true) {
            Parts::adjust_heap(first, parent, len, T(*(first + parent)), comp);
            if (parent == 0)
                return;
            parent--;
        }
    }

    static void pop_heap(T *first, T *last, T *result, T value, Compare comp)
    {
        *result = *first;
        Parts::adjust_heap(first, 0, last - first, value, comp);
    }

    static void sort_heap(T *first, T *last, Compare comp)
    {
        while (last - first > 1) {
            pop_heap(first, last - 1, last - 1, T(*(last - 1)), comp);
            last--;
        }
    }

    static void partial_sort(T *first, T *middle, T *last, Compare comp)
    {
        make_heap(first, middle, comp);
        for (T *i = middle; i < last; ++i)
            if (comp(*i, *first))
                pop_heap(first, middle, i, T(*i), comp);
        sort_heap(first, middle, comp);
    }

    static const T &median(const T &a, const T &b, const T &c, Compare comp)
    {
        if (comp(a, b))
            if (comp(b, c))
                return b;
            else if (comp(a, c))
                return c;
            else
                return a;
        else if (comp(a, c))
            return a;
        else if (comp(b, c))
            return c;
        else
            return b;
    }

    static T *unguarded_partition(T *first, T *last, T pivot, Compare comp)
    {
        while (true) {
            while (comp(*first, pivot))
                ++first;
            --last;
            while (comp(pivot, *last))
                --last;
            if (!(first < last))
                return first;
            const T kept = *first;
            *first = *last;
            *last = kept;
            ++first;
        }
    }

    static void introsort_loop(T *first, T *last, int depth_limit, Compare comp)
    {
        while (last - first > int(threshold)) {
            if (depth_limit == 0) {
                partial_sort(first, last, last, comp);
                return;
            }
            --depth_limit;
            T *cut = unguarded_partition(first, last, T(median(*first, *(first + (last - first) / 2), *(last - 1), comp)), comp);
            Parts::introsort_loop(cut, last, depth_limit, comp);
            last = cut;
        }
    }

    static void unguarded_linear_insert(T *last, T value, Compare comp)
    {
        T *next = last;
        --next;
        while (comp(value, *next)) {
            *last = *next;
            last = next;
            --next;
        }
        *last = value;
    }

    static T *copy_backward(T *first, T *last, T *result)
    {
        const int n = last - first;
        FUN_08b9e8cc(result - n, first, sizeof(T) * n);
        return result - n;
    }

    static void insertion_sort(T *first, T *last, Compare comp)
    {
        if (first == last)
            return;
        for (T *i = first + 1; i != last; ++i) {
            T value = *i;
            if (comp(value, *first)) {
                copy_backward(first, i, i + 1);
                *first = value;
            } else
                unguarded_linear_insert(i, value, comp);
        }
    }

    static void unguarded_insertion_sort(T *first, T *last, Compare comp)
    {
        for (T *i = first; i != last; ++i)
            unguarded_linear_insert(i, T(*i), comp);
    }

    static void final_insertion_sort(T *first, T *last, Compare comp)
    {
        if (last - first > int(threshold)) {
            insertion_sort(first, first + int(threshold), comp);
            unguarded_insertion_sort(first + int(threshold), last, comp);
        } else
            insertion_sort(first, last, comp);
    }

    static int lg(int n)
    {
        int k;
        for (k = 0; n != 1; n >>= 1)
            ++k;
        return k;
    }

    static void sort(T *first, T *last, Compare comp)
    {
        if (first != last) {
            Parts::introsort_loop(first, last, lg(last - first) * 2, comp);
            final_insertion_sort(first, last, comp);
        }
    }
};

#endif
