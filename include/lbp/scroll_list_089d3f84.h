#ifndef LBP_SCROLL_LIST_089D3F84_H
#define LBP_SCROLL_LIST_089D3F84_H
/* A widget that scrolls a linked list of child widgets, and the animated scroll offset it uses. Up to +0x38 it is laid
   out like TbGrid of grid_list_types.h, so both seem to derive from one class; from +0x90 on they differ. */

/* Moves an offset from one value to another; progress runs from 0 to 1 over the duration. */
struct ScrollAnim {
    float duration;
    float progress;
    unsigned char active;
    unsigned char unk_09;
    short from;
    short to;
    short value;
    float (*ease)(float);

    void start(int first, int last)
    {
        from = first;
        to = last;
        value = first;
        active = 1;
        progress = 0;
    }
    bool step(float dt)
    {
        if (active) {
            progress += duration == 0.0f ? 2.0f : dt / duration;
            if (progress >= 1.0f) {
                progress = 1.0f;
                active = 0;
                return true;
            }
        }
        return false;
    }
    void apply()
    {
        float done = ease(progress);
        value = from + int((to - from) * done + 0.5f);
    }
};

/* Finds the offset nearest to the present one that shows all from start to end; false when nothing is to do. */
inline bool offsetToShow(short &target, short offset, int view, int start, int end)
{
    short before = start - offset;
    short after = end - (offset + view);
    if (before < 0)
        target = offset + before;
    else if (after > 0)
        target = offset + after;
    else
        return false;
    return true;
}

/* Indices into a widget's rect. */
enum { RectX, RectY, RectWidth, RectHeight };

struct ScrollChild {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void update(float dt);

    unsigned flags;              /* 4: can be selected; 0x400: hidden */
    int unk_08;
    short rect[4];

    bool selectable() const { return (flags & 4) != 0; }
    bool hidden() const { return (flags & 0x400) != 0; }
    void hide(bool on)
    {
        if (on)
            flags |= 0x400;
        else
            flags &= ~0x400;
    }
};

/* A child and its place in the list, sorted by major and then minor. */
struct ScrollPlacement {
    ScrollChild *child;
    short major, minor;
};

struct ScrollLink {
    ScrollLink *next, *prev;
};

struct ScrollNode : ScrollLink {
    ScrollPlacement placement;
};

struct ScrollIterator {
    ScrollLink *link;

    ScrollIterator(ScrollLink *at) : link(at) {}
    ScrollPlacement &operator*() const { return static_cast<ScrollNode *>(link)->placement; }
    ScrollPlacement *operator->() const { return &static_cast<ScrollNode *>(link)->placement; }
    ScrollIterator &operator++() { link = link->next; return *this; }
    ScrollIterator &operator--() { link = link->prev; return *this; }
    bool operator==(const ScrollIterator &other) const { return link == other.link; }
    bool operator!=(const ScrollIterator &other) const { return link != other.link; }
};

struct ScrollItems {
    ScrollLink head;

    ScrollIterator begin() { return head.next; }
    ScrollIterator end() { return &head; }
};

struct ScrollTarget {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
};

struct ScrollList {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void refresh();

    unsigned flags;              /* 0x400: scrolling started; 0x1000: scroll wanted */
    int unk_08;
    short rect[4];
    int unk_14;
    ScrollItems items;           /* +0x18 */
    ScrollIterator cursor;
    ScrollIterator selected;
    int unk_28[2];
    int unk_30;
    ScrollTarget *target;
    int unk_38[22];
    ScrollAnim scroll;           /* +0x90 */
    int horizontal;              /* +0xa4 */
};

#endif
