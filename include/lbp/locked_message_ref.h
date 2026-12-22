#ifndef LBP_LOCKED_MESSAGE_REF_H
#define LBP_LOCKED_MESSAGE_REF_H

/* Message references use a global lock and type-specific virtual destruction. */
extern unsigned DAT_08bef8f4;
extern "C" void FUN_08ad3088(void *);
extern "C" void FUN_08ad2810(void *);

struct LockedRef {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
};

template<class T> inline void retainMessage(T *p)
{
    if (p) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++p->refs;
        FUN_08ad2810(&DAT_08bef8f4);
    }
}

template<class T> inline void releaseMessage(T *p)
{
    if (p) {
        FUN_08ad3088(&DAT_08bef8f4);
        int refs = --p->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (!refs)
            p->destroy();
    }
}

template<class T> inline void assignMessage(T *&slot, T *value)
{
    retainMessage(value);
    T *old = slot;
    slot = value;
    releaseMessage(old);
}

#endif
