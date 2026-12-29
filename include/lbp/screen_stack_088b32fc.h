#ifndef LBP_SCREEN_STACK_088B32FC_H
#define LBP_SCREEN_STACK_088B32FC_H
/* The stack of open screens (0x088b32fc and its neighbours): a circular list of counted screens under a lock. */
#include "lbp/game_list_088adf30.h"
#include "lbp/screen_ref.h"

struct ScreenList_088b32fc : GameList<Ref_08804f3c> {
#ifdef SCREEN_REF_COPY
    typedef Node_088adcb8<Ref_08804f3c> Node;
    Ref_08804f3c top() { return empty() ? Ref_08804f3c(0) : back(); }
    Ref_08804f3c below()
    {
        const ListLink *last = head.prev;
        return last != head.next ? static_cast<const Node *>(last->prev)->value : Ref_08804f3c(0);
    }
#endif
};

/* Two of its virtual functions run around the entering of a new screen (0x088b47fc). */
struct ScreenStack_088b32fc {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual Ref_08804f3c screen();      /* the current one; as in screen_owner_088b340c.h */
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20();
    virtual void entering(const Ref_08804f3c &screen);
    virtual void entered(const Ref_08804f3c &screen);
    int unk_04[2];
    ScreenList_088b32fc screens;
    int lock[37];
    volatile bool paused;    /* volatile only because its stores stay out of the delay slots */
};

extern "C" {
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
}

/* Holds the stack's lock while it lives. */
struct ScreenLock_088b32fc {
    int *lock;
    explicit ScreenLock_088b32fc(int *held) : lock(held) { FUN_08ad3088(lock); }
    ~ScreenLock_088b32fc() { FUN_08ad2810(lock); }
};
#endif
