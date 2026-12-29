#ifndef LBP_UNITS_GAME_WORLD_DTOR_08A795E0_H
#define LBP_UNITS_GAME_WORLD_DTOR_08A795E0_H
/* The destructor of the running game: for a whole object (0x08a795e0) and with operator delete (0x08a79744). */
#include "lbp/game_world_088fb9d0.h"

static inline void destroyQueue(Queue_08a795e0 *queue)
{
    if (queue) {
        queue->~Queue_08a795e0();
        FUN_08adb8a4(queue);
    }
}

/* 0x08a795e0 */
/* 0x08a79744 */
GameWorld::~GameWorld()
{
    FUN_08911e0c(&unk_380);
    DAT_08bf7304 = 0;
    delete owner;
    if (queue->first != queue->last)
        queue->closing = 1;
    destroyQueue(queue);
}
#endif
