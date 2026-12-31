#ifndef LBP_GRID_LIST_TYPES_H
#define LBP_GRID_LIST_TYPES_H
/* Grid children and the list of positioned entries. */
#include "lbp/rd3b_list.h"
#include "lbp/sys_heap.h"
struct TbGrid;
struct Icon;
struct InputEvent_08974660;
struct TbTransform;
struct TbBounds { short x, y, width, height; };
/* A widget of a grid. */
#ifdef __cplusplus
struct TbChild {
    virtual ~TbChild();
    virtual void v2();
    virtual int handleInput(const InputEvent_08974660 *);
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void act();
    enum { OWNED = 0x2000 };
#else
struct TbChild;
struct TbChildMethods {
    void *first;
    void (*destroy)(struct TbChild *);
};
struct TbChild {
    const struct TbChildMethods *vt;
#endif
    unsigned flags;                     /* 0x2000: the grid destroys it */
    struct TbGrid *parent;
    struct TbBounds bounds;
    struct TbTransform *transform;
    char unk_18[8];
    struct Icon *icon;
#ifdef __cplusplus
    bool hasFlags(unsigned mask) const { return (flags & mask) != 0; }
#endif
};
struct TbSelector;
struct TbSelectorMethods { void *unk_00[6]; void (*unk_18)(struct TbSelector *); };
struct TbSelector { const struct TbSelectorMethods *vt; };
#ifdef __cplusplus
typedef bool TbFlag;
#else
typedef _Bool TbFlag;
#endif
/* An animation of one image of a grid. */
struct TbTimer {
    float duration, progress;
    TbFlag running;
#ifdef __cplusplus
    void start() { running = true; progress = 0.0f; }
    void finish() { running = false; progress = 1.0f; }
#endif
};
/* The scroll position of a list, and the animation that moves it. */
struct TbScroll {
    float duration, progress;
    TbFlag running;
    short from, to, position;
    void (*unk_10)(void);
#ifdef __cplusplus
    void jumpTo(const short &target)
    {
        progress = 1.0f;
        to = target;
        position = target;
        running = false;
    }
#endif
};
struct TbPlacement {
    struct TbChild *child;
    short x, y, range, index;
#ifdef __cplusplus
    TbPlacement() : child(0), x(0), y(0), range(-1), index(-1) {}
    TbPlacement(TbChild *c, short col, short row) : child(c), x(col), y(row), range(-1), index(-1) {}
#endif
};
#ifdef __cplusplus
struct TbCell : ListLink { TbPlacement placement; };
#else
struct TbCell { struct ListLink link; struct TbPlacement placement; };
#endif
struct TbGridTarget;
struct TbDrawContext;
struct BoundResource;
struct TbGridMethods {
    void *unk_00[6];
    void (*reset)(struct TbGridTarget *);
    void *unk_1c[3];
    void (*show)(struct TbGridTarget *);
    void *unk_2c;
    void (*drawFront)(struct TbGridTarget *, struct TbDrawContext *);
    void (*endDraw)(struct TbGridTarget *, struct TbDrawContext *);
    void (*beginDraw)(struct TbGridTarget *, struct TbDrawContext *);
};
struct TbGridTarget {
    const struct TbGridMethods *vt;
    int unk_04;
    struct TbGrid *owner;
    struct TbChild *unk_0c, *unk_10;    /* drawn by the target itself */
    unsigned char unk_14;
};
/* One of the four images a grid owns. */
struct TbGridImage {
    char unk_00[24];
    int unk_18;
    char unk_1c[24];
#ifdef __cplusplus
    TbGridImage(BoundResource *const *resource);
#endif
};
struct TbGridOps {
    void *unk_00[15];
    void (*refresh)(void *);
};
struct TbGrid {
    const struct TbGridOps *vt;
    unsigned flags;
    void *parent;
    struct TbBounds bounds;
    void *unk_14;
    struct ListLink head, *cursor, *selected;
    int maxX, maxY, unk_30;
    struct TbGridTarget *target;
    int sound;                          /* +0x38 */
    struct TbSelector *selector;
    struct TbGridImage *images[4];
    unsigned char imageState[4];
    struct TbTimer imageTimers[4];
    int unk_84;
    float width, height;
    union {                             /* +0x90: the two kinds of grid differ here */
        struct {                        /* a grid of ranges */
            struct ListLink ranges;
            struct ListLink *first_range;   /* +0x98 */
            char unk_9c[16];
        };
        struct {                        /* a list that scrolls */
            struct TbScroll scroll;
            int horizontal;             /* +0xa4 */
            int unk_a8;
        };
    };
    struct ListLink *first, *last;
    char layout[16];                    /* +0xb4 */
    struct TbPlacement *entry, *previous_entry;
    struct ListLink *range, *previous_range;
};
#ifdef __cplusplus
extern "C" {
#endif
extern struct SysHeap *DAT_08be84ac;
extern void FUN_08ad3088(void *);
extern void FUN_08ad2810(void *);
extern void FUN_08adbc24(void *, void *, unsigned);
extern const struct TbGridOps DAT_08bc1800[];
extern void FUN_0896cda0(void *);
extern void FUN_08a9e0cc(void *);
#ifdef __cplusplus
}
#endif
static inline void clearCells(struct TbGrid *grid)
{
    struct ListLink *head = &grid->head;
    struct ListLink *node = head->next;
    while (node != head) {
        struct ListLink *next = node->next;
        struct SysHeap *heap = DAT_08be84ac;
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, node, sizeof(struct TbCell));
        FUN_08ad2810(heap->lock);
        node = next;
    }
    head->next = head->prev = head;
}
/* A child can be selected when flag 4 is set and flag 0x400 is not. */
static inline int childSelectable(const struct TbChild *child)
{
    unsigned flags = child->flags;
    int enabled = flags & 4;
    return !(flags & 0x400) && enabled;
}
#endif
