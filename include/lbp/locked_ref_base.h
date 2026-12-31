#ifndef LBP_LOCKED_REF_BASE_H
#define LBP_LOCKED_REF_BASE_H
/* Shared prefix of counted objects destroyed through slot two. */
struct LockedRef {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    int refs;
};

#endif
