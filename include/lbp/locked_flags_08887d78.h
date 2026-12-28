#ifndef LBP_LOCKED_FLAGS_08887D78_H
#define LBP_LOCKED_FLAGS_08887D78_H
/* A word of flags that is read under its own lock. */
struct Lock_08887d78 {
    int unk_00;
};
extern "C" void FUN_0888f6b8(Lock_08887d78 *);
extern "C" void FUN_0888f6c0(Lock_08887d78 *);

struct LockedFlags_08887d78 {
    int flags;
    Lock_08887d78 lock;

    int get(int mask)
    {
        FUN_0888f6b8(&lock);
        int value = flags & mask;
        FUN_0888f6c0(&lock);
        return value;
    }
};
#endif
