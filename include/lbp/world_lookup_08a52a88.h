#ifndef LBP_WORLD_LOOKUP_08A52A88_H
#define LBP_WORLD_LOOKUP_08A52A88_H
/* Finds an object in one of the maps from id to object. */
#include "lbp/global_08a50fbc.h"
typedef IdMap_08a51dec<PA_08a35074> ObjectMap_08a52a88;
extern "C" ObjectMap_08a52a88::const_iterator FUN_0880c280(const ObjectMap_08a52a88 *map, const unsigned &id);   /* find */

static inline PA_08a35074 *findObject(const ObjectMap_08a52a88 &map, const unsigned &id)
{
    ObjectMap_08a52a88::const_iterator it = FUN_0880c280(&map, id);
    if (it == map.end())
        return 0;
    return it->second;
}
#endif
