#ifndef LBP_DIALOG_CHOICES_H
#define LBP_DIALOG_CHOICES_H
/* Choice list and reference-counted captions used by screen builders. */
#include "lbp/screen_layout.h"

#include "lbp/refmsg.h"

struct ListWidget;
struct ListWidgetVtbl {
    void *slots[13];
    void (*set_style)(ListWidget *, void *);
};

struct ListWidget : VObj {
    char pad_04[0x118];
};

struct EmptyTag {};

struct CaptionSlot {
    RefMsg *p;
    CaptionSlot(const CaptionSlot &other) : p(other.p) {
        if (p) ++p->refcount;
    }
    ~CaptionSlot();
};

extern "C" {
    void FUN_0896e114(LayoutParent *, int, int, int);
    void FUN_089d86bc(ListWidget *, int, int);
    void *FUN_08966598(int);
    CaptionSlot FUN_089c2708(int, const EmptyTag &);
    CaptionSlot FUN_08974408(int, const EmptyTag &);
    VObj *FUN_089c49cc(int, const CaptionSlot &);
    void FUN_089d9260(ListWidget *, VObj *);
    void FUN_08970b6c(void *);
    void FUN_089d856c(ListWidget *, int);
    void FUN_0896a644(VObj *, ScreenLabel *, LayoutParent *, int, int, int, int);
}

inline CaptionSlot::~CaptionSlot()
{
    if (p)
        FUN_08970b6c(p);
}


struct ChoiceItem : VObj {
    char unk_04[32];
    unsigned flags;
};
extern "C" CaptionSlot FUN_089c25c8(int, const int &);
extern "C" void *FUN_08a9e824(unsigned);
struct ChoiceScreen {
    char unk_00[120];
    struct Slots {
        ListWidget **data;
        short first, count;
        void init() {
            count = 5;
            first = 0;
            data = static_cast<ListWidget **>(FUN_08a9e824(5 * sizeof(*data)));
            for (int i = 0; i < count; ++i)
                data[i] = 0;
        }
    } slots;
};
#endif
