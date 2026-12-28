#ifndef LBP_LOCK_MEMBER_0888B898_H
#define LBP_LOCK_MEMBER_0888B898_H
/* A lock kept as a member, 164 bytes: FUN_0888b860 builds its attributes (kind 2) and then the lock itself, 0x0888b898 destroys
   it. The size of the lock is what its initializer 0x08ad2b0c writes: 18 bytes of fields and a cleared block of 128. */
struct Mem_0888b898 {
    char attributes[16];
    char lock[148];
#ifdef __cplusplus
    ~Mem_0888b898();
#endif
};
#endif
