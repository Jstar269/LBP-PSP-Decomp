#ifndef LBP_LOADED_REF_089EA4A4_H
#define LBP_LOADED_REF_089EA4A4_H
/* A counted reference to a loaded resource that gives its data by reference. */
#include "lbp/resource_slot.h"

template <class T>
struct LoadedRef_089ea4a4 {
    SlotResource *ptr;

    LoadedRef_089ea4a4(SlotResource *resource) : ptr(resource) { if (ptr) ptr->retain(); }
    ~LoadedRef_089ea4a4() { if (ptr) FUN_088050b8(ptr); }
    T *const &data() const { return reinterpret_cast<T *const &>(ptr->payload); }

private:
    LoadedRef_089ea4a4(const LoadedRef_089ea4a4 &);
    LoadedRef_089ea4a4 &operator=(const LoadedRef_089ea4a4 &);
};
#endif
