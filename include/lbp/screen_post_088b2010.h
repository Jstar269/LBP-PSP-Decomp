#ifndef LBP_SCREEN_POST_088B2010_H
#define LBP_SCREEN_POST_088B2010_H
/* Posting a new screen: the source of its content and the first count of its pointer. */
#include "lbp/profile_save_task.h"
#include "lbp/sys_heap.h"
#include "lbp/screen_ref.h"

extern SysHeap *DAT_08be84ac;
extern "C" void *FUN_08adbb84(void *, unsigned);
extern "C" void FUN_089463d4(void *);
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_088c2380(void *, void *, int);
extern "C" void FUN_088b2aa4(const Ref_08804f3c &);     /* shows the screen */
struct StatusService;
extern StatusService *DAT_08bedb1c;

struct Source_088b2010 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void *content();
};

/* The count of a new pointer comes from the system heap. */
inline Ref_08804f3c::Ref_08804f3c(ContentScreen *object) : ptr(object)
{
    if (object) {
        SysHeap *heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        int *made = static_cast<int *>(FUN_08adbb84(heap, sizeof(int)));
        FUN_08ad2810(heap->lock);
        count = made;
        FUN_08ad3088(&DAT_08bef8f4);
        *made = 1;
        FUN_08ad2810(&DAT_08bef8f4);
    } else {
        count = 0;
    }
}
#endif
