#ifndef LBP_SELECTION_VIEW_088DD200_H
#define LBP_SELECTION_VIEW_088DD200_H
/* The view (the shown 3D object) of a selection slot and the marks it sets in the object of the first entry. */
#include "lbp/selection_pages_088db88c.h"
#include "lbp/resource_slot.h"
#include "lbp/target_ids.h"

struct ViewMarks {
    unsigned *words;

    void set(int bit) { words[bit / 32] |= 1 << (bit % 32); }
    void clear(int bit) { words[bit / 32] &= ~(1 << (bit % 32)); }
    void assign(int bit, bool on)
    {
        int word = bit / 32;
        int shift = bit % 32;
        if (on)
            words[word] |= 1 << shift;
        else
            words[word] &= ~(1 << shift);
    }
};

/* The object of a slot's view. FUN_08a52b38 finds the same kind of object by its id. */
struct SelectionView : ListedTarget {
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void close(float delay);
    char unk_40[0x99 - 0x40];
    bool selected;              /* +0x99 */
    char unk_9a[0x114 - 0x9a];
    ResourceSlot picture;       /* +0x114 */
    char unk_118[0x120 - 0x118];
    ViewMarks *marks;           /* +0x120 */
    SelectionView *next;        /* +0x124 */
    int unk_128;
    int full;                   /* +0x12c: the number of a mark, like the other five */
    int unk_130;
    int unk_134;
    int unk_138;
    char unk_13c[12];
    int mark_a;                 /* +0x148 */
    int mark_b;
    float unk_150;
    float unk_154;
    float unk_158;
    float unk_15c;              /* its usual size */
    int unk_160;
    int state;                  /* +0x164 */
};

/* The object of the first entry of kind 1; its marks are the ones that count. */
inline SelectionView *firstTarget(SelectionManager *manager)
{
    for (int i = 0; i < manager->entry_count; i++) {
        if (manager->entries[i].kind == 1)
            return static_cast<SelectionView *>(FUN_08a52b38(FUN_08a50fbc(), manager->entries[i].unk_08[0]));
    }
    return 0;
}

inline void hideViewMarks(SelectionView *view)
{
    SelectionView *first = firstTarget(DAT_08beed14);
    if (view->mark_a != -1)
        first->marks->clear(view->mark_a);
    if (view->mark_b != -1)
        first->marks->clear(view->mark_b);
}
#endif
