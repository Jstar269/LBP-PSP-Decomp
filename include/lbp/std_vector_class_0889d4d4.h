#ifndef LBP_STD_VECTOR_CLASS_0889D4D4_H
#define LBP_STD_VECTOR_CLASS_0889D4D4_H
/* std::vector<T> as libstdc++ (GCC 4.0) builds it from a base that owns the storage: destructor and range erase. */
#include "lbp/std_vector.h"

/* __normal_iterator, made from a reference to the pointer. */
template <class T>
struct StdIterator {
    T *at;

    explicit StdIterator(T *const &p) : at(p) {}
    T &operator*() const { return *at; }
    StdIterator &operator++() { ++at; return *this; }
};

template <class T> inline bool operator!=(const StdIterator<T> &a, const StdIterator<T> &b) { return a.at != b.at; }
template <class T> inline int operator-(const StdIterator<T> &a, const StdIterator<T> &b) { return a.at - b.at; }

template <class T>
struct StdVectorBase : VectorStorage<T> {
    ~StdVectorBase() { VectorStorage<T>::deallocate(this->start); }
};

template <class T>
struct StdVector : StdVectorBase<T> {
    typedef StdIterator<T> iterator;

    iterator end() { return iterator(this->finish); }

    template <class I>
    static void destroy(I first, I last)
    {
        for (; first != last; ++first)
            (*first).~T();
    }

    static iterator copy(iterator first, iterator last, iterator to)
    {
        return iterator(copy_plain(first.at, last.at, to.at));
    }

    static T *copy_plain(T *first, T *last, T *to)
    {
        for (int n = last - first; n > 0; --n) {
            *to = *first;
            ++first;
            ++to;
        }
        return to;
    }

    ~StdVector() { destroy(this->start, this->finish); }

    iterator erase(iterator first, iterator last)
    {
        destroy(copy(last, end(), first), end());
        this->finish = this->finish - (last - first);
        return first;
    }
};
#endif
