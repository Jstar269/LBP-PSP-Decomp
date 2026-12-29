#ifndef LBP_DONE_FLAG_08864658_H
#define LBP_DONE_FLAG_08864658_H
/* Base part of the request objects (+12 in an owner, +0 in a job): the state word, tested by the third entry of its virtual
   tables (0x08849c98), and the completion byte, set by the fourth (0x0885a3b4). */
struct DoneFlag_08864658 {
    const void *vtable;
    volatile int state;
    volatile bool done;

    bool ready() const { return state >= 4 || state == 0; }
};
#endif
