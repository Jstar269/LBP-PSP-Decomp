#ifndef LBP_GRID_RANGE_H
#define LBP_GRID_RANGE_H
/* Grid ranges with child ownership and a second entry list. */
#include "lbp/rd3b_list.h"
#include "lbp/grid_child_cleanup.h"
#include "lbp/grid_list_types.h"
#ifdef __cplusplus
typedef ListLink GridEntryLink;     /* what the list's iterator holds */
/* The iterators of the two lists: they point to a link and give what lies behind it. */
template<class Node, class Value, Value Node::*member>
struct GridIterator {
    ListLink *link;
    GridIterator() {}
    GridIterator(ListLink *at) : link(at) {}
    operator ListLink *() const { return link; }
    GridIterator &operator++() { link = link->next; return *this; }
    GridIterator &operator--() { link = link->prev; return *this; }
    bool operator==(const GridIterator &other) const { return link == other.link; }
    bool operator!=(const GridIterator &other) const { return link != other.link; }
    Value &operator*() const { return static_cast<Node *>(link)->*member; }
    Value *operator->() const { return &(static_cast<Node *>(link)->*member); }
};
typedef GridIterator<TbCell, TbPlacement, &TbCell::placement> CellIterator;
typedef CellIterator GridCellRef;
#else
typedef struct TbCell *GridCellRef;
#endif
struct GridSpan {
    unsigned unk08;
    struct TbChild *label;
    GridCellRef anchor, begin, end;
    unsigned short x, y;
};
#ifdef __cplusplus
struct GridRange : ListLink {
#else
struct GridRange {
    struct ListLink link;
#endif
    struct GridSpan span;
};
#ifdef __cplusplus
typedef GridIterator<GridRange, GridSpan, &GridRange::span> RangeIterator;
struct GridLook;
/* The grid the constructor 0x089d5884 makes: 276 bytes. */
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
    virtual void set_look(GridLook *);
    virtual void slots14();
    virtual void refresh();
    unsigned flags;
    void *parent;
    TbBounds bounds;
    void *unk_14;
    GridItemList cells;
    CellIterator current, selected;     /* +0x20 */
    int maxX, maxY, unk_30;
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
    GridItemList entries;
    char unk_ac[10];
    short perRow;                       /* +0xb6 */
    char unk_b8[12];
    TbPlacement *currentEntry, *selectedEntry;  /* +0xc4 */
    RangeIterator currentRange, selectedRange;
    char unk_d4[60];
    unsigned char unk_110[2];
};
#endif
#endif
