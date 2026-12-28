/* LBPMATCH module=EBOOT.BIN start=0x089e2b68 end=0x089e2c98 symbol=_ZN11AlignedPoolI16Pending_089e2b68E6ResizeEii lang=c++ */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6), after src/eboot/aligned_pool_resize_089e27d8.cpp; exact match verified; names and types await human review. */
#include "lbp/locked_message_ref.h"

extern const char DAT_08bc1dd0[];

/* The allocation label identifies IconCacheManager::PendingRequest. */
struct Pending_089e2b68 {
    unsigned unk_00[219];
};

struct Guard_089e2b68 {
    Guard_089e2b68() { FUN_08ad3088(&DAT_08bef8f4); }
    ~Guard_089e2b68() { FUN_08ad2810(&DAT_08bef8f4); }
};

template<class T>
struct AlignedPool {
    char *base;
    T **slots;
    int capacity;
    int alignment;
    int used;
    void *(*allocate)(unsigned, int, const char *, int);
    void (*release)(void *);

    unsigned stride() const { return (sizeof(T) + alignment - 1) & -alignment; }

    T *at(int index)
    {
        Guard_089e2b68 guard;
        return reinterpret_cast<T *>(base + index * stride());
    }

    void Resize(int count, int align)
    {
        Guard_089e2b68 guard;
        if (base)
            release(base);
        base = 0;
        slots = 0;
        capacity = count;
        alignment = align;
        used = 0;
        if (count > 0) {
            int bytes = (stride() * count + 15) & ~15u;
            base = static_cast<char *>(allocate(bytes + count * sizeof(T *), align, DAT_08bc1dd0, 235));
            slots = reinterpret_cast<T **>(base + bytes);
            for (int i = 0; i < capacity; ++i)
                slots[i] = at(i);
        }
    }
};

template void AlignedPool<Pending_089e2b68>::Resize(int, int);
