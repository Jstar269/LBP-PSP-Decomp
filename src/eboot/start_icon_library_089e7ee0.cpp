/* LBPMATCH module=EBOOT.BIN start=0x089e7ee0 end=0x089e8098 symbol=FUN_089e7ee0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"

typedef void *RingAlloc(unsigned size, int alignment, const char *who, int line);
typedef void RingFree(void *);

struct IconLibraryItem {
    int unk_00[19];
};
struct IconLibraryCacheManager {
    struct LibraryItemBlock {
        int unk_00[2];
    };
};
extern "C" {
    void *FUN_08a9e838(unsigned size);
    void *FUN_08a9f058(unsigned size, int alignment, const char *who, int line);
    void FUN_08a9e11c(void *);
    int FUN_0898dc98(const TextView &path, void (*done)(), int index);
    void FUN_089e67b8();
    extern const char *DAT_08bdbcf4[4];
    extern bool DAT_08bdbd29;
}

/* Text of the shipped assertion name, one for each kind of ring. */
template <class T> struct RingName;
extern "C" const char DAT_08bc1f68[], DAT_08bc1ed4[];
template <> struct RingName<IconLibraryItem> {
    static const char *get() { return DAT_08bc1f68; }
};
template <> struct RingName<IconLibraryCacheManager::LibraryItemBlock> {
    static const char *get() { return DAT_08bc1ed4; }
};

/* One slot stays free, so that a full ring differs from an empty one. */
template <class T> struct UIRingBuffer {
    T *read;
    T *items;
    T *write;
    int capacity;
    RingAlloc *alloc;
    RingFree *release;

    void *operator new(unsigned size) { return FUN_08a9e838(size); }
    UIRingBuffer(int count, RingAlloc *allocate, RingFree *free)
        : capacity(count + 1), alloc(allocate), release(free)
    {
        T *made = static_cast<T *>(alloc(capacity * sizeof(T), 16, RingName<T>::get(), 100));
        read = made;
        write = made;
        items = made;
    }
};
struct IconFolder_089e7ee0 {
    int state;
    int unk_04[7];
};
struct IconLibrary_089e7ee0 {
    UIRingBuffer<IconLibraryItem> *items;
    UIRingBuffer<IconLibraryCacheManager::LibraryItemBlock> *blocks;
    int unk_08[41];
    IconFolder_089e7ee0 folders[4];
};

/* Makes the rings once and starts to read the first folder that is not read yet. */
extern "C" void FUN_089e7ee0(IconLibrary_089e7ee0 *self)
{
    if (!DAT_08bdbd29)
        return;
    DAT_08bdbd29 = false;
    self->items = new UIRingBuffer<IconLibraryItem>(2000, FUN_08a9f058, FUN_08a9e11c);
    self->blocks = new UIRingBuffer<IconLibraryCacheManager::LibraryItemBlock>(2000, FUN_08a9f058, FUN_08a9e11c);
    bool idle = true;
    for (int i = 1; i < 4; ++i) {
        if (*DAT_08bdbcf4[i]) {
            if (self->folders[i].state == 3) {
                self->folders[i].state = 1;
                idle = false;
            } else {
                self->folders[i].state = 2;
            }
        }
    }
    if (idle) {
        for (int i = 1; i < 4; ++i) {
            if (self->folders[i].state == 2) {
                self->folders[i].state = 1;
                FUN_0898dc98(TextView(DAT_08bdbcf4[i]), FUN_089e67b8, i);
                return;
            }
        }
    }
}
