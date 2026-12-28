#ifndef LBP_VECTOR_PUSH_BACK_0889AD00_H
#define LBP_VECTOR_PUSH_BACK_0889AD00_H
/* std::vector<T>::push_back with the out-of-line insert_aux of the caller's instantiation. */
#include "lbp/std_vector.h"

template <class T, void (*InsertAux)(VectorStorage<T> *, T *, const T &)>
inline void pushBack(VectorStorage<T> &v, const T &value)
{
    if (v.finish != v.end_of_storage) {
        VectorStorage<T>::construct(v.finish, value);
        ++v.finish;
    } else
        InsertAux(&v, v.finish, value);
}
#endif
