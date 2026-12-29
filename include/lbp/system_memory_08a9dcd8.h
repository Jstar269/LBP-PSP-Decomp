#ifndef LBP_SYSTEM_MEMORY_08A9DCD8_H
#define LBP_SYSTEM_MEMORY_08A9DCD8_H
/* The memory manager's state: the blocks taken from the system and the heap in the volatile memory (C++). */

struct SystemHeap {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void destroy();                                 /* +0x10 */
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void setOption(int option, int value);          /* +0x20 */
    virtual void slot9();
    virtual void slot10();
    virtual void addRange(int index, void *start, unsigned size, int); /* +0x2c */
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void setState(int state);                       /* +0x48 */
};

struct MemoryRecord { int unk_00, unk_04; };

struct SystemMemory {
    int unk_00;
    int mutex;
    int unk_08;
    SystemHeap *extra;              /* +0x00c */
    int unk_10, unk_14;
    SystemHeap *volatile_heap;      /* +0x018 */
    char unk_1c[276];
    void *extra_start;              /* +0x130 */
    unsigned extra_size;
    int unk_138;
    void *volatile_start;           /* +0x13c */
    unsigned volatile_size;
    void *block_start[32];          /* +0x144 */
    unsigned block_size[32];        /* +0x1c4 */
    int block_id[32];               /* +0x244 */
    unsigned block_count;           /* +0x2c4 */
    char unk_2c8[1056];
    MemoryRecord records[64];       /* +0x6e8 */
};

extern "C" {
    extern SystemMemory DAT_08bf85f8;
    int FUN_08baa244(int mutex, int count, unsigned *timeout);     /* sceKernelLockMutex */
    int FUN_08baa1e4(int mutex, int count);                        /* sceKernelUnlockMutex */
}

#endif
