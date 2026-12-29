#ifndef LBP_OBJECT_ID_08A6E3AC_H
#define LBP_OBJECT_ID_08A6E3AC_H
/* The id of an object in the world. Assigning one builds the text of the id and drops it again. */
#include "lbp/target_ids.h"

struct ObjectId {
    int value;

    ObjectId &operator=(const ObjectId &other)
    {
        FUN_08a9d390(other.value);
        value = other.value;
        return *this;
    }
};
#endif
