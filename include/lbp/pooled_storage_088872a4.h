#ifndef LBP_POOLED_STORAGE_088872A4_H
#define LBP_POOLED_STORAGE_088872A4_H
/* Singletons made of an indexed storage, a member with its own constructor and a shared element pool under the global lock. */
#include "lbp/element_pool.h"
#include "lbp/lock_member_0888b898.h"

/* The global lock. Its calls return a status here: declared void, the destructors do not match. */
extern unsigned DAT_08bef8f4;
extern "C" int FUN_08ad3088(void *);
extern "C" int FUN_08ad2810(void *);
extern "C" void FUN_0888b860(void *);

/* The indexed storage base: vtable and 40 bytes built by its out-of-line init. */
struct PooledStorage_088872a4 {
    const void *vtable;
    char unk_04[40];
};
/* The member layouts of the derived singletons. */
struct Store_0889169c : PooledStorage_088872a4 {
    Mem_0888b898 member;
};
struct Store_08897b58 : PooledStorage_088872a4 {
    Mem_0888b898 member;
    int unk_d0;
};
struct Store_088872a4 : PooledStorage_088872a4 {
    int unk_2c;
    Mem_0888b898 member;
};
#endif
