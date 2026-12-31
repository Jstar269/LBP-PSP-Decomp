#ifndef LBP_DIALOG_CHOICES_H
#define LBP_DIALOG_CHOICES_H
/* Choice list and reference-counted captions used by screen builders. */
#include "lbp/screen_layout.h"

#include "lbp/message_handle.h"

struct ListWidget;
struct ListWidgetVtbl {
    void *slots[13];
    void (*set_style)(ListWidget *, void *);
};

struct ListWidget : VObj {
    char pad_04[0x118];
};

/* What a choice sends when it is taken: a message, held by count. */
typedef MessageHandle CaptionSlot;
typedef HandleAllocator EmptyTag;

extern "C" {
    void FUN_0896e114(LayoutParent *, int, int, int);
    void FUN_089d86bc(ListWidget *, int, int);
    void *FUN_08966598(int);
    CaptionSlot FUN_089c2708(int, const EmptyTag &);
    VObj *FUN_089c49cc(int, const CaptionSlot &);
    void FUN_089d9260(ListWidget *, VObj *);
    void FUN_089d856c(ListWidget *, int);
    void FUN_0896a644(VObj *, VObj *, LayoutParent *, int, int, int, int);
}


/* What every widget starts with. */
struct WidgetBase : VObj {
    unsigned state;                   /* +0x04 */
    void addState(unsigned bits) { state |= bits; }
};

struct Widget : WidgetBase {
    char unk_08[4];
    short x, y;                       /* +0x0c */
    short width, height;              /* +0x10 */
    void *effect;                     /* +0x14: see 0x089c51d8 */
    void setKept() { state |= 0x800; }    /* set on an item that a slot table of the page keeps */
};

struct ChoiceItem : Widget {
    char unk_18[12];
    unsigned flags;                   /* +0x24 */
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
