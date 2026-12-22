#ifndef LBP_PAIR_MESSAGE_H
#define LBP_PAIR_MESSAGE_H
/* Message owning a resource and a shared pair. */
extern "C" {
    void FUN_089ee4b4(void *);
    void FUN_088050b8(void *);
    void FUN_08a9e0cc(void *);

    void FUN_0899e3ac(void *, int, void *);
}

struct OwnedRef {
    void *ptr;

    inline OwnedRef() : ptr(0) {}

    inline void reset()
    {
        void *p = ptr;
        ptr = 0;
        if (p != 0)
            FUN_088050b8(p);
    }

    inline ~OwnedRef()
    {
        if (ptr != 0)
            FUN_088050b8(ptr);
    }
};

struct SharedPair {
    int refcount;
    void *f04;
    OwnedRef p1;
    OwnedRef p2;

    inline ~SharedPair()
    {
        FUN_089ee4b4(f04);
        p1.reset();
        p2.reset();
    }
};

struct PairMessage {
    OwnedRef resource;
    int arg;
    SharedPair *pair;

    inline PairMessage(int a) : resource(), arg(a), pair(0) {}
    inline ~PairMessage()
    {
        SharedPair *p = pair;
        if (p && --p->refcount == 0) {
            p->~SharedPair();
            FUN_08a9e0cc(p);
        }
    }
};
#endif
