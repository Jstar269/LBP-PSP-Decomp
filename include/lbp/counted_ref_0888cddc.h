#ifndef LBP_COUNTED_REF_0888CDDC_H
#define LBP_COUNTED_REF_0888CDDC_H
/* An owning pointer to an object that is counted under the global lock (0x0888cddc, 0x08896f84 and others). */
#include "lbp/locked_message_ref.h"

template <class T>
struct CountedRef {
    T *object;

    CountedRef() : object(0) {}
    CountedRef(T *value) : object(value) {}
    CountedRef(const CountedRef &other) : object(other.object) { retainMessage(object); }
    CountedRef &operator=(const CountedRef &other)
    {
        assignMessage(object, other.object);
        return *this;
    }
    ~CountedRef() { releaseMessage(object); }
};
#endif
