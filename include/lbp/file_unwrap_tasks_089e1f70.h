#ifndef LBP_FILE_UNWRAP_TASKS_089E1F70_H
#define LBP_FILE_UNWRAP_TASKS_089E1F70_H
/* The tasks a BufferRequest_089e1f70 goes through: the read, the cipher pass with a 16-byte key, the digest over the result. */
#include "lbp/profile_save_task.h"
#include "lbp/object_pool.h"
#include "lbp/file_request_089e1f70.h"

#include "lbp/block16_0893a284.h"
typedef Counted<Block16> Block16Ref;

struct FileReadTask : AsyncTask {
    int result;                  /* 0: read */
    char unk_44[32];
    unsigned flags;
    char unk_68[4];
    void *data;
    unsigned long long size;
    char unk_78[8];
};

struct CipherTask : AsyncTask {
    int result;
    void *unk_44;                /* the vtable of a second base */
    char *data;
    unsigned size;
    int unk_50;
    Block16Ref key;
    Block16Ref start;            /* the first chaining block: the key again */

    CipherTask();
};
typedef Counted<CipherTask> CipherTaskRef;

struct DigestTask : AsyncTask {
    int result;
    void *unk_44;
    char *data;
    unsigned size;
    Block16Ref digest;

    DigestTask();
};
typedef Counted<DigestTask> DigestTaskRef;

extern "C" {
    void *FUN_08adb810(unsigned size, unsigned align, int, int);
    void FUN_0883c534(TaskRef *made);   /* its task is a FileReadTask */
    Block16Ref FUN_0891dcd8();
    bool FUN_0892b628(void *manager, const CipherTaskRef &task, bool flag);
    bool FUN_0892b0dc(void *manager, const DigestTaskRef &task, bool flag);
}

/* Holds the global task lock. */
struct TaskLock {
    TaskLock() { FUN_08ad3088(&DAT_08bef8f4); }
    ~TaskLock() { FUN_08ad2810(&DAT_08bef8f4); }
};

/* Lets slot hold value: takes the new reference before it drops the old one. */
template <class T>
inline void holdTask(Counted<T> &slot, const Counted<T> &value)
{
    T *held = value.p;
    if (held) {
        TaskLock lock;
        held->refs++;
    }
    T *old = slot.p;
    slot.p = held;
    if (old) {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --old->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (left == 0)
            old->destroy();
    }
}

inline void *operator new(unsigned, void *at) throw() { return at; }
inline void *operator new(unsigned size, unsigned align, int a, int b) { return FUN_08adb810(size, align, a, b); }

/* Makes a task in a free object of the pool, or in one of the heap when none is left. */
template <class T>
inline T *makePooled(ObjectPool<T> &pool)
{
    TaskLock lock;
    T *made;
    if (pool.top < pool.cap) {
        made = new (pool.stack[pool.top++]) T;
    } else {
        pool.heap_count++;
        made = new (16, 0, 0) T;
    }
    return made;
}

template <class T>
inline Counted<T> makeTask(ObjectPool<T> &pool)
{
    TaskLock lock;
    Counted<T> task;
    task.p = makePooled(pool);
    return task;
}

#endif
