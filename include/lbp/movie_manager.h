#ifndef LBP_MOVIE_MANAGER_H
#define LBP_MOVIE_MANAGER_H
/* Common prefix of the movie player returned by 0x0895a96c.
   +0x50 active, +0x51 paused, +0x54 movie heap. */
#include "lbp/rd3b_list.h"

struct Manager_0895a8c4 {
    struct ListLink head;
    char pad_08[8];
    char drawState[64];
    unsigned char unk_50, unk_51, finished, frameReady;
    struct MovieHeap_089593e8 *unk_54;
};
#endif
