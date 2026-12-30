#ifndef LBP_PAGE_TRANSITION_089787DC_H
#define LBP_PAGE_TRANSITION_089787DC_H
/* Entries on the UI page stack and the counted transition between two pages. */
#include "lbp/message_handle.h"

#include "lbp/entry_list_0896b52c.h"
struct Drawable_089df154;
typedef StackEntry PageLayer_089787dc;
typedef StackLevel PageEntry_089787dc;

extern "C" void FUN_08adb8a4(void *);
struct Transition_089787dc {
    virtual ~Transition_089787dc();
    virtual bool finished();
    virtual void update(float);
    virtual void receive(const EntryMessage *);
    virtual void start();
    virtual void stop();
    int refs;
    Drawable_089df154 *from, *to;
    float duration;
    Transition_089787dc();
};
#include "lbp/step_timer.h"
struct Fade_0896b984 : Transition_089787dc {
    Timer timer;

    Fade_0896b984() : timer(1.0f) {}
    virtual void update(float);
};

struct TransitionRef_089787dc {
    Transition_089787dc *ptr;

    TransitionRef_089787dc(Transition_089787dc *value = 0) : ptr(value) {}
    TransitionRef_089787dc(const TransitionRef_089787dc &ref) : ptr(ref.ptr)
    {
        if (ptr)
            ++ptr->refs;
    }
    static void release(Transition_089787dc *old)
    {
        if (old && --old->refs == 0) {
            old->~Transition_089787dc();
            FUN_08adb8a4(old);
        }
    }
    TransitionRef_089787dc &operator=(const TransitionRef_089787dc &ref)
    {
        Transition_089787dc *next = ref.ptr;
        if (next)
            ++next->refs;
        Transition_089787dc *old = ptr;
        ptr = next;
        release(old);
        return *this;
    }
    void reset()
    {
        Transition_089787dc *old = ptr;
        ptr = 0;
        release(old);
    }
    ~TransitionRef_089787dc() { release(ptr); }
};

struct PageArray_089787dc : EntryStack {
    bool changed;

    ~PageArray_089787dc() { delete[] levels; }
};
struct PageStack_089787dc : PageArray_089787dc {
    TransitionRef_089787dc transition;
    ~PageStack_089787dc();
};
struct PageControl_089787dc : MessageSender {
    char pad_0c[8];
    PageStack_089787dc *stack;
    PageEntry_089787dc **pages;
    int unk_1c;
    PageEntry_089787dc *current;
    char pad_24[8];
    TransitionRef_089787dc transition;
};

extern "C" {
    void FUN_0896b52c(EntryStack *, EntryList &);
    void FUN_089757c0(int);
    PageEntry_089787dc *FUN_0896bc30(PageStack_089787dc *, TransitionRef_089787dc);
    PageEntry_089787dc *FUN_0896be94(PageStack_089787dc *, PageEntry_089787dc *, TransitionRef_089787dc);
    void FUN_0896b984(PageStack_089787dc *, PageLayer_089787dc *, PageLayer_089787dc *, TransitionRef_089787dc);
    void FUN_08978274(PageControl_089787dc *);
    void FUN_08974d50(Transition_089787dc *, Drawable_089df154 *, Drawable_089df154 *, float);
}
#endif
