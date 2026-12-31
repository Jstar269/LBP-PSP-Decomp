#ifndef LBP_TWO_BUFFERS_089696B4_H
#define LBP_TWO_BUFFERS_089696B4_H
/* The owner of two pairs of blocks that go back to the store at DAT_08bf0380 and of four blocks of memory. */
extern void *DAT_08bb8898[];
extern void *DAT_08bf0380;
extern "C" void FUN_08a9e0c4(void *);
extern "C" void FUN_089e174c(void *, void **, int key);
extern "C" void FUN_089e16ac(void *, void **, int key);

inline void releaseBlock(void **block, const int &key) { FUN_089e174c(DAT_08bf0380, block, key); }
inline void releaseOther(void **block, const int &key) { FUN_089e16ac(DAT_08bf0380, block, key); }

struct ListBuffer_089696b4 {
    int key;
    void *block;
    union { void *unk_08; struct CmdList *commands; };
    int unk_0c;

    ~ListBuffer_089696b4()
    {
        releaseBlock(&block, key);
        releaseOther(&unk_08, key);
        block = 0;
        unk_08 = 0;
    }
};
struct MemoryBlock_089696b4 {
    void *data;
    short top, unk_06;
    unsigned char dirty;
    char pad_09[3];
    ~MemoryBlock_089696b4()
    {
        if (data)
            FUN_08a9e0c4(data);
    }
};
struct BufferOwner_089696b4 {
    void **vtable;
    bool alternate, reset;
    char pad_06[2];
    ListBuffer_089696b4 buffers[2];
    int current;
    struct CmdList *list;
    int unk_30;
    void *start, *cursor;
    int unk_3c;
    MemoryBlock_089696b4 unk_40;
    MemoryBlock_089696b4 unk_4c;
    MemoryBlock_089696b4 unk_58;
    MemoryBlock_089696b4 unk_64;

    ~BufferOwner_089696b4() { vtable = DAT_08bb8898; }
};
#endif
