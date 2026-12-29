#ifndef LBP_BUFFER_TASK_0886CB2C_H
#define LBP_BUFFER_TASK_0886CB2C_H
/* A task whose data is in memory: the buffer it works on, and the one it was given or owns. */
struct BufferTask {
    char unk_00[12];
    volatile int state;
    char unk_10[20];
    void *data;
    unsigned size;
    unsigned char owns_data;
    int mode;
    int unk_34;
    void *owned;
    void *borrowed;
    unsigned given_size;
};
extern void FUN_0886c9e0(struct BufferTask *self, const void *data, unsigned size);
extern void FUN_0886cb2c(struct BufferTask *self, void *data, unsigned size, unsigned char owns);
#endif
