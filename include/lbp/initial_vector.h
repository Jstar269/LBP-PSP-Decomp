#ifndef LBP_INITIAL_VECTOR_H
#define LBP_INITIAL_VECTOR_H
/* Default construction of empty libstdc++ vector storage for pads and callback IDs. */
#include "lbp/std_vector.h"

template<class T>
struct InitialVector : VectorStorage<T> {
    InitialVector()
    {
        this->start = 0;
        this->finish = 0;
        this->end_of_storage = 0;
    }
};
#endif
