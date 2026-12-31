#ifndef LBP_MOVIE_LOAD_08958BF8_H
#define LBP_MOVIE_LOAD_08958BF8_H
/* Asynchronous movie resource request, initialized at 0x08958ac0. */
#include "lbp/resource_slot.h"

struct MovieLoad_08958bf8 {
    int *frames;
    const char *path;
    ResourceSlot resource;
    unsigned char unk_0c, unk_0d;
    MovieLoad_08958bf8();
    ~MovieLoad_08958bf8();
};
#endif
