#ifndef LBP_CROSSFADE_TABLE_0891A29C_H
#define LBP_CROSSFADE_TABLE_0891A29C_H
/* The table of loaded crossfade sounds (FUN_0891a58c). */
#include "lbp/rd3b_list.h"

struct CrossfadeTable_0891a29c {
    ListLink first, second;
    void *entry;
    int count;
    int slots[61];
    unsigned used;
    ListLink resources;
};
extern "C" void FUN_0891a29c(CrossfadeTable_0891a29c *, const char *path, int bank, int count);
#endif
