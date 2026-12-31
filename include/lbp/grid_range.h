#ifndef LBP_GRID_RANGE_H
#define LBP_GRID_RANGE_H
/* Grid ranges with child ownership and a second entry list. */
#include "lbp/rd3b_list.h"
#include "lbp/grid_child_cleanup.h"
#include "lbp/grid_list_types.h"
#ifdef __cplusplus
#include "lbp/message_handle.h"
#include "lbp/system_list_089d71ac.h"
typedef ListLink GridEntryLink;     /* what the list's iterator holds */
/* The iterators of the two lists: they point to a link and give what lies behind it. */
template<class Node, class Value, Value Node::*member>
struct GridIterator {
    ListLink *link;
    GridIterator() {}
    GridIterator(ListLink *at) : link(at) {}
    Node *node() const { return static_cast<Node *>(link); }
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
    unsigned short filled, count;
    unsigned short unk_20;
    TbFlag filtered;
#ifdef __cplusplus
    int size() const { return count; }
    bool empty() const { return count == 0; }
    short firstRow() const { return anchor->x + 1; }
    short indexOf(const TbPlacement &at, short columns) const { return (at.x - firstRow()) * columns + at.y; }
#endif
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
    MessageListener *listeners;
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
        virtual void v7();
        virtual void v8();
        virtual void v9();
        virtual void show();
    } *target;
    char gap[88];
    ListLink ranges;
    ListLink *cursor;
    int tail[2];
    SystemList<TbPlacement> entries;
    short unk_ac, cell_height, unk_b0, row_gap, unk_b4;
    short perRow;                       /* +0xb6 */
    int unk_b8;
    TbPlacement *fallback, *spare;
    TbPlacement *currentEntry, *selectedEntry;  /* +0xc4 */
    RangeIterator currentRange, selectedRange;
    char unk_d4[32];
    int iconTable;                 /* 0 selects the levels archive */
    char unk_f8[24];
    unsigned char unk_110[2];

    enum { TELL_TARGET = 0x200, CHANGED = 0x400 };
    short cellIndex(CellIterator anchor) const
    {
        short firstRow = anchor->x + 1;
        return (current->x - firstRow) * perRow + current->y;
    }
    void settle()
    {
        target->show();
        selected = &cells.head;
        selectedRange = &ranges;
        selectedEntry = 0;
        unk_30 = 0;
    }

    /* As MessageSender::send; a class with virtual functions can't have MessageSender as its base here. */
    void send(const MessageHandle &message)
    {
        for (MessageListener *listener = listeners; listener; listener = listener->next)
            if (!listener->handle(message))
                break;
    }
};
#endif
#endif
