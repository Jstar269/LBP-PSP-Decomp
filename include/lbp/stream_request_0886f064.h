#ifndef LBP_STREAM_REQUEST_0886F064_H
#define LBP_STREAM_REQUEST_0886F064_H
/* The counted request that the stream loaders derive from (constructor 0x0886e018), its handles and the task that fills a buffer. */
#include "lbp/content_hash.h"
#include "lbp/counted_owner_08859088.h"

#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *place) throw() { return place; }
#endif

extern "C" void *memcpy(void *, const void *, unsigned);

struct StreamDigest {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
    int unk_08;
    ContentHash sum;
    const unsigned char *bytes() const { return sum.bytes; }
};

/* A counted handle that can be made from a new object, assigned and emptied. */
template <class T>
struct Held : Counted<T> {
    Held() { this->p = 0; }
    explicit Held(T *made) { this->p = made; }
    Held(const Held &other)
    {
        T *from = other.p;
        this->p = from;
        if (from) {
            FUN_08ad3088(&DAT_08bef8f4);
            from->refs++;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
    /* From a handle to a derived class. */
    template <class U>
    Held(const Counted<U> &other)
    {
        T *from = other.p;
        this->p = from;
        if (from) {
            FUN_08ad3088(&DAT_08bef8f4);
            from->refs++;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }

    T *get() const __attribute__((weak));   /* an inline member of the handle: its shared copy stands elsewhere */
    typedef T *(Held::*Bool)() const;
    operator Bool() const { return this->p ? &Held::get : 0; }

    void swapIn(T *next)
    {
        T *old = this->p;
        this->p = next;
        if (old) {
            FUN_08ad3088(&DAT_08bef8f4);
            int left = --old->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (left == 0)
                old->destroy();
        }
    }
    Held &operator=(const Held &other)
    {
        T *next = other.p;
        if (next) {
            FUN_08ad3088(&DAT_08bef8f4);
            next->refs++;
            FUN_08ad2810(&DAT_08bef8f4);
        }
        swapIn(next);
        return *this;
    }
    void reset() { swapIn(0); }
};

struct StreamRequest {
    explicit StreamRequest(int kind);
    virtual void v0();
    virtual void destroy();
    virtual void v2();
    virtual void v3();
    virtual void fail();
    virtual void succeed();
    virtual void v6();
    virtual const char *data();
    virtual unsigned size();
    virtual void start();
    int refs;
    int pending;
    volatile int state;   /* other threads change it */
    int unk_10;
    Held<StreamDigest> digest;
    int unk_18[3];
    const char *text;
    unsigned length;
    unsigned char unk_2c;
};
typedef Held<StreamRequest> StreamRef;

extern "C" void FUN_0886e018(void *, int);
template <class Owner>
inline void retainOwner(Owner *owner)
{
    FUN_08ad3088(&DAT_08bef8f4);
    ++owner->refs;
    ++owner->pending;
    FUN_08ad2810(&DAT_08bef8f4);
}
#endif
