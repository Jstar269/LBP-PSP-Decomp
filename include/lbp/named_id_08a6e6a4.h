#ifndef LBP_NAMED_ID_08A6E6A4_H
#define LBP_NAMED_ID_08A6E6A4_H
/* The id of a world object, which can be the hash of a name. Copying one also builds its number as text; nothing uses the
   text. */
#include "lbp/path_hash.h"
#include "lbp/target_ids.h"

inline void ignore(const Text &) {}

struct NamedId_08a6e6a4 {
    int value;

    NamedId_08a6e6a4() : value(-1) {}
    explicit NamedId_08a6e6a4(int id) : value(id) {}
    explicit NamedId_08a6e6a4(const char *name)
    {
        value = FUN_08a9d790(TextView(name));
        ignore(TextView(name));
    }
    NamedId_08a6e6a4 &operator=(const NamedId_08a6e6a4 &other)
    {
        ignore(FUN_08a9d390(other.value));
        value = other.value;
        return *this;
    }
    operator int() const { return value; }
};
#endif
