#ifndef LBP_CLONE_PAIR_08A8EE30_H
#define LBP_CLONE_PAIR_08A8EE30_H
/* Plain storage of the 240-byte objects of the classes Obj_08a8ea50 and Obj_08a8fd48 (pair_dispatch_08a8ea98.h), as
   their clone functions fill it: the two vtable pointers and three words that start as -1. */
struct ClonePair_08a8ee30 {
    void *vtable;
    char pad_04[148];
    void *secondary;
    char pad_9c[56];
    int unk_d4, unk_d8, unk_dc;
    char pad_e0[16];
};
extern "C" void FUN_08a37960(ClonePair_08a8ee30 *, int);
extern "C" void FUN_08a70bb8(ClonePair_08a8ee30 *, const ClonePair_08a8ee30 *, void *);
#endif
