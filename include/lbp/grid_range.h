#ifndef LBP_GRID_RANGE_H
#define LBP_GRID_RANGE_H
/* Grid ranges with child ownership and a second entry list. */
#include "lbp/rd3b_list.h"
#include "lbp/grid_child_cleanup.h"
struct GridRange {
    struct ListLink link;
    struct {
        int unk08;
        struct GridChild *label;
        struct GridEntry *anchor, *begin, *end;
        unsigned short x, y;
    } span;
};
#ifdef __cplusplus
struct RangeGrid {
    virtual void slots0();
    virtual void slots1();
    virtual void slots2();
    virtual void slots3();
    virtual void slots4();
    virtual void slots5();
    virtual void slots6();
    virtual void slots7();
    virtual void slots8();
    virtual void slots9();
    virtual void slots10();
    virtual void slots11();
    virtual void slots12();
    virtual void slots13();
    virtual void slots14();
    virtual void refresh();
    char pad[20];
    GridEntry cells;
    int reserved[2];
    struct Target {
        virtual void first();
        virtual void second();
        virtual void third();
        virtual void fourth();
        virtual void fifth();
        virtual void sixth();
        virtual void reset();
    } *target;
    char gap[88];
    ListLink ranges;
    ListLink *cursor;
    int tail[2];
    GridEntry entries;
};
inline void freeEntry(GridEntry *p)
{
    SysHeap *heap = DAT_08be84ac;
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, p, sizeof(GridEntry));
    FUN_08ad2810(heap->lock);
}
inline void clearEntries(GridEntry *head)
{
    GridEntry *it = head->next;
    while (it != head) {
        GridEntry *next = it->next;
        freeEntry(it);
        it = next;
    }
    head->prev = head->next = head;
}
inline void destroyOwned(GridChild *child)
{
    if (child->flags & 0x2000) child->ops->destroy(child);
}
#endif
#endif
