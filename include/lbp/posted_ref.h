#ifndef LBP_POSTED_REF_H
#define LBP_POSTED_REF_H

/* The same objects as LockedDeleteRef (locked_delete_ref.h), with the deleting destructor as a plain virtual function: with a
   destructor called by delete, GCC no longer copies the releases into 0x08858454 and 0x088586fc. */
struct PostedRef {
    virtual void v0();
    virtual void destroy();
    int refs;
};

#endif
