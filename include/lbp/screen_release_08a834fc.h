#ifndef LBP_SCREEN_RELEASE_08A834FC_H
#define LBP_SCREEN_RELEASE_08A834FC_H
/* The destructor of the counted screen pointer (0x08804f3c), for the units that build it in line. */
#include "lbp/current_screen_08a636d0.h"

inline Ref_08804f3c::~Ref_08804f3c()
{
    int *shared = count;
    if (shared) {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --*shared;
        FUN_08ad2810(&DAT_08bef8f4);
        if (left == 0) {
            ContentScreen *screen = ptr;
            if (screen) {
                screen->~ContentScreen();
                FUN_08adb8a4(screen);
            }
            SysHeap *heap = sys_heap();
            int *block = count;
            FUN_08ad3088(heap->lock);
            FUN_08adbc24(heap, block, 4);
            FUN_08ad2810(heap->lock);
        }
    }
}
#endif
