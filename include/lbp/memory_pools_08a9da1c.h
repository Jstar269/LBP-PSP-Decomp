#ifndef LBP_MEMORY_POOLS_08A9DA1C_H
#define LBP_MEMORY_POOLS_08A9DA1C_H
/* The object at 0x08bf85f8: allocators and the count and size of what is allocated, by kind (C++ only). */
struct Pool_08a9da1c {
    virtual void v0();
    virtual void v1(void *block, unsigned int tag, int, int);
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6();
    virtual void v7(int);
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual int v13(int, unsigned int mask);
    virtual void v14(unsigned int *tag, void *block);
    virtual void v15(int *size, void *block);
};
struct Usage_08a9da1c {
    int count;
    int size;
};
struct Pools_08a9da1c {
    int unk_00[3];
    Pool_08a9da1c *unk_0c;
    Pool_08a9da1c *unk_10;
    Pool_08a9da1c *unk_14;
    Pool_08a9da1c *unk_18;
    Pool_08a9da1c *unk_1c;
    char unk_20[712];
    Usage_08a9da1c usage[1][64];    /* one row for each pool; how many is not known */
};
extern "C" Pools_08a9da1c DAT_08bf85f8;
#endif
