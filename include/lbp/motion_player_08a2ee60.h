#ifndef LBP_MOTION_PLAYER_08A2EE60_H
#define LBP_MOTION_PLAYER_08A2EE60_H
/* The animation player: counted motions (a clip, or a fade between two motions), the pools they come from, the chain of fades in progress and
   the player that owns all of it (constructor 0x08a2f3b4, destructor 0x08a2ef7c). Names are descriptive, not the original ones. */
#include "lbp/object_pool.h"
#include "lbp/ref_pair.h"

#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(__SIZE_TYPE__, void *at) throw() { return at; }
#endif

extern "C" {
void *FUN_08adb810(int size, int alignment, int heap, int flags);
void FUN_08adb8a4(void *);
}

/* Free indices of the blend tree's channels: links[i] is the index that follows i. */
struct MotionChannels {
    int count;
    int *links;
    int head;

    ~MotionChannels() { delete[] links; }
    void release(int index)
    {
        links[index] = head;
        head = index;
    }
};

struct MotionTree;

struct Motion : RefPairCounted {
    virtual void start();
    virtual void advance(float amount);
    virtual int emit(MotionChannels *channels, MotionTree *tree);
    virtual void setPhase(float phase);
    virtual float phase();

    float length;

    Motion()
    {
        rc = 1;
        length = 0;
    }
    void *operator new(__SIZE_TYPE__ size) { return FUN_08adb810(size, 16, 0, 0); }
    void *operator new(__SIZE_TYPE__, void *at) throw() { return at; }
};

template <class T>
struct MotionRef {
    T *object;

    MotionRef() : object(0) {}
    explicit MotionRef(T *from) : object(from) {}
    MotionRef(const MotionRef &from) : object(from.object)
    {
        if (object)
            ++object->rc;
    }
    template <class U>
    MotionRef(const MotionRef<U> &from) : object(from.object)
    {
        if (object)
            ++object->rc;
    }
    ~MotionRef() { drop(object); }
    static void drop(T *old)
    {
        if (old && --old->rc == 0)
            old->Destroy();
    }
    void set(T *from)
    {
        if (from)
            ++from->rc;
        T *old = object;
        object = from;
        drop(old);
    }
    MotionRef &operator=(const MotionRef &from)
    {
        set(from.object);
        return *this;
    }
    template <class U>
    MotionRef &operator=(const MotionRef<U> &from)
    {
        set(from.object);
        return *this;
    }
    /* Its body is the template's own copy at 0x08a2e7e4, a weak function as every template member. */
    T *get() const __attribute__((weak));
    typedef T *(MotionRef::*Test)() const;
    /* True for a reference that holds an object. */
    operator Test() const { return object ? &MotionRef::get : 0; }
    T *operator->() const { return object; }
};

/* Goes from one motion to another. */
struct MotionFade : Motion {
    MotionRef<Motion> from;
    MotionRef<Motion> to;
    float weight;

    MotionFade() : weight(0) {}
};
struct PhasedFade : MotionFade {
    ObjectPool<PhasedFade> *pool;
    bool looping;

    PhasedFade() : pool(0), looping(true) {}
    virtual void start();
    virtual void advance(float amount);
};
struct PlainFade : MotionFade {
    ObjectPool<PlainFade> *pool;

    PlainFade() : pool(0) {}
    virtual void start();
};
struct OtherFade : MotionFade {
    ObjectPool<OtherFade> *pool;

    OtherFade() : pool(0) {}
    virtual void start();
};

/* The animation data that a clip motion plays; only what its users read is known. */
struct MotionClip {
    int unk_00;
    void *data;
};
struct ClipMotion : Motion {
    MotionClip *clip;
    float time;
    bool looping;
    ObjectPool<ClipMotion> *pool;

    virtual int emit(MotionChannels *channels, MotionTree *tree);
};

template <class T>
struct MotionPool : ObjectPool<T> {
    int unk_14;

    ~MotionPool()
    {
        if (this->base)
            FUN_08adb8a4(this->base);
    }
    int available() const { return this->cap - this->top; }
    T *create()
    {
        if (this->top < this->cap)
            return new (this->stack[this->top++]) T;
        ++this->heap_count;
        return new T;
    }
    void release(T *object)
    {
        if (this->owns(object)) {
            this->put(object);
            object->~T();
        } else if (object) {
            --this->heap_count;
            object->~T();
            FUN_08adb8a4(object);
        }
    }
};

/* One fade in progress; the newest comes first. */
struct FadeNode;
extern "C" void FUN_08a2ee60(MotionPool<FadeNode> *pool, FadeNode *node);
struct FadeNode {
    FadeNode *next;
    MotionRef<MotionFade> fade;
    float duration;
    float progress;
    MotionPool<FadeNode> *pool;

    FadeNode() : next(0), duration(0), progress(0), pool(0) {}
    ~FadeNode() { FUN_08a2ee60(pool, next); }
    void *operator new(__SIZE_TYPE__ size) { return FUN_08adb810(size, 16, 0, 0); }
    void *operator new(__SIZE_TYPE__, void *at) throw() { return at; }
    /* Gives the node back to its pool and clears the link that held it. */
    static void clear(FadeNode **link)
    {
        if (*link) {
            FUN_08a2ee60((*link)->pool, *link);
            *link = 0;
        }
    }
};

struct MotionPlayer {
    MotionTree *tree;
    MotionChannels channels;
    MotionRef<Motion> current;
    FadeNode *fades;
    MotionRef<Motion> queued;
    unsigned char playing;
    bool looping;
    MotionPool<PhasedFade> phased_fades;
    MotionPool<PlainFade> plain_fades;
    MotionPool<Motion> unk_50;
    MotionPool<OtherFade> other_fades;
    MotionPool<Motion> unk_80;
    MotionPool<ClipMotion> clips;
    MotionPool<FadeNode> nodes;
    float speed;

    /* Sets whether the current motion loops and returns the old answer. */
    bool swapLooping(bool on)
    {
        bool was = looping;
        looping = on;
        return was;
    }
    void setCurrent(MotionRef<Motion> motion) { current = motion; }
    ~MotionPlayer();        /* 0x08a2ef7c */
};

extern "C" {
MotionRef<PhasedFade> FUN_08a2f570(MotionPlayer *player);
MotionRef<PlainFade> FUN_08a2f740(MotionPlayer *player);
MotionRef<ClipMotion> FUN_08a2fea0(MotionPlayer *player);
void FUN_08a2f7f8(MotionPlayer *player, const MotionRef<Motion> &motion, bool phased, float time);
void FUN_08a2f144(float amount, FadeNode **link, MotionRef<Motion> *held);
}

#endif
