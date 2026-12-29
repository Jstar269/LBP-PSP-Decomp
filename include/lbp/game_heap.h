#ifndef LBP_GAME_HEAP_H
#define LBP_GAME_HEAP_H
/* The heap most game objects come from: its pointer at 0x08be84a0. */
inline void *&game_heap() { static void *heap; return heap; }
#endif
