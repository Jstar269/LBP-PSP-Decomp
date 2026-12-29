#ifndef LBP_THING_ID_08A35EBC_H
#define LBP_THING_ID_08A35EBC_H
/* The id of an object; every copy also formats the id into a text that nobody reads. */
#include "lbp/target_ids.h"
struct IdMapNode : RbNode { int key, value; };
struct IdMap : RbTree {};
struct ThingId;

extern "C" {
    void FUN_08a35244(ThingId *id, IdMap *map);
}

struct ThingId {
    int value;
    ThingId() : value(-1) {}
    ThingId(const int &id) : value(id) { (FUN_08a9d390(value)); }
    ThingId &operator=(const ThingId &other)
    {
        (FUN_08a9d390(other.value));
        value = other.value;
        return *this;
    }
};
#endif
