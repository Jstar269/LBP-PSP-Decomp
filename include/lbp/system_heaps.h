#ifndef LBP_SYSTEM_HEAPS_H
#define LBP_SYSTEM_HEAPS_H
/* The object at 0x08bf85f8: allocators and the count and size of what is allocated, by kind. */
typedef struct Pool_08a9da1c Pool_08a9da1c;
typedef Pool_08a9da1c SystemHeap;
#ifdef __cplusplus
struct Pool_08a9da1c {
    virtual void *allocate(unsigned size, unsigned flags, const char *file, int line);
    virtual void v1(void *block, unsigned int tag, int, int);
    virtual void v2(); virtual void v3(); virtual void destroy(); virtual void v5();
    virtual void v6();
    virtual void v7(int);
    virtual void setOption(int option, int value); virtual void v9(int, int); virtual void v10(int, int);
    virtual void addRange(int index, void *start, unsigned size, int);
    virtual void v12();
    virtual int v13(int, unsigned int mask);
    virtual void v14(unsigned int *tag, void *block);
    virtual void v15(int *size, void *block);
    virtual void v16(); virtual void v17();
    virtual void setState(int state);
};
#else
struct PoolOps_08a9da1c {
    void *unk_00[4];
    void (*destroy)(SystemHeap *);
    void *unk_14[4];
    void (*slot_24)(SystemHeap *, int, int);
    void (*slot_28)(SystemHeap *, int, int);
    void *unk_2c[2];
    int (*count)(SystemHeap *, int, unsigned);
    void *unk_38[4];
    void (*setState)(SystemHeap *, int);
};
struct Pool_08a9da1c { const struct PoolOps_08a9da1c *ops; };
#endif

typedef struct Usage_08a9da1c {
    union { int count; int unk_00; };
    union { int size; int unk_04; };
} Usage_08a9da1c;

typedef struct SystemMemory {
    int result, mutex;
    SystemHeap *startup;
    SystemHeap *extra;
    SystemHeap *unk_10;
    SystemHeap *unk_14;
    SystemHeap *volatile_heap;
    SystemHeap *unk_1c;
    char pad_20[256];
    void *mainStart;
    unsigned mainSize;
    unsigned char *smallStart;
    unsigned smallSize;
    void *extra_start;
    unsigned extra_size;
    int extraCount;
    void *volatile_start;
    unsigned volatile_size;
    unsigned char *blockStart[32];
    unsigned blockSize[32];
    int blockId[32];
    unsigned blockCount;
    unsigned blockBytes;
    int blockKind;
    unsigned flags[5];
#ifdef __cplusplus
    bool initialized, unk_2e5;
#else
    unsigned char initialized, unk_2e5;
#endif
    /* The volatile heap clears the third statistics row at +0x6e8. */
    union {
        Usage_08a9da1c usage[5][64];
        struct {
            Usage_08a9da1c regular[2][64];
            Usage_08a9da1c records[64];
        };
    };
    int mainKind, otherKind, mainThread;
    void (*at_exit)(void);
#ifdef __cplusplus
    bool unk_cf8;
#else
    unsigned char unk_cf8;
#endif
    int depth;
#ifdef __cplusplus
    int category() const;
    void record(SystemHeap *pool, void *block, int row, int kind);
#endif
} SystemMemory;

#ifdef __cplusplus
extern "C" {
#endif
extern SystemMemory DAT_08bf85f8;
#ifdef __cplusplus
}
#endif
#endif
