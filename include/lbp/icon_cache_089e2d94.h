#ifndef LBP_ICON_CACHE_089E2D94_H
#define LBP_ICON_CACHE_089E2D94_H
/* The icon cache (the pools' allocation label names it IconCacheManager): icons, their loads and the requests for them. */
#include "lbp/grid_range.h"
#include "lbp/std_tree.h"
#include "lbp/locked_message_ref.h"

struct Icon;
struct IconLoad;

extern "C" {
    void FUN_08b88fc8(ListLink *);                          /* std::_List_node_base::unhook */
    void FUN_08b88fac(ListLink *, ListLink *);              /* hook */
    void FUN_08b88f70(ListLink *, ListLink *, ListLink *);  /* transfer */
    void FUN_089d71ac(RangeGrid *, GridRange *, TbCell *);
}

/* std::list with its nodes on the locked system heap. */
template <class Value>
struct IconListNode : ListLink { Value value; };

struct IconListIterator {
    ListLink *node;

    IconListIterator(ListLink *at) : node(at) {}
    IconListIterator &operator++() { node = node->next; return *this; }
    bool operator==(const IconListIterator &other) const { return node == other.node; }
    bool operator!=(const IconListIterator &other) const { return node != other.node; }
};

template <class Value>
struct IconList {
    ListLink head;

    typedef IconListNode<Value> Node;
    static Value &at(IconListIterator position) { return static_cast<Node *>(position.node)->value; }
    bool empty() const { return head.next == &head; }
    Value &front() { return at(begin()); }
    IconListIterator begin() { return head.next; }
    IconListIterator end() { return &head; }
    IconListIterator insert(IconListIterator position, const Value &value)
    {
        Node *node = static_cast<Node *>(SystemNodes::allocate(sizeof(Node)));
        new (&node->value) Value(value);
        FUN_08b88fac(node, position.node);
        return static_cast<ListLink *>(node);
    }
    static void erase(IconListIterator position)
    {
        FUN_08b88fc8(position.node);
        SysHeap *heap = sys_heap();
        FUN_08ad3088(heap->lock);
        FUN_08adbc24(heap, position.node, sizeof(Node));
        FUN_08ad2810(heap->lock);
    }
    void splice(IconListIterator position, IconListIterator from)
    {
        IconListIterator next = from;
        ++next;
        if (position == from || position == next)
            return;
        FUN_08b88f70(position.node, from.node, next.node);
    }
};

/* A fixed set of objects handed out under the global lock. */
template <class T>
struct IconPool {
    char *base;
    T **slots;
    int capacity, alignment, used;
    void *(*allocate)(unsigned, int, const char *, int);
    void (*release)(void *);

    int available()
    {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = capacity - used;
        FUN_08ad2810(&DAT_08bef8f4);
        return left;
    }
    T *take()
    {
        FUN_08ad3088(&DAT_08bef8f4);
        T *item = slots[used++];
        if (item)
            item->reset();
        FUN_08ad2810(&DAT_08bef8f4);
        return item;
    }
    void give(T *item)
    {
        FUN_08ad3088(&DAT_08bef8f4);
        slots[--used] = item;
        FUN_08ad2810(&DAT_08bef8f4);
    }
};

/* The read that fills a buffer: the serial number tells an outdated answer from a current one. */
struct IconRead {
    int serial, status;
    int key;
    void (*done)(void *buffer, IconRead *read, void *context);
    void *context;

    bool failed() const { return status != 0; }
    bool current() const;
};
extern "C" void FUN_089e1b98(IconRead *);

struct IconLoad {
    union { unsigned char loaded; int key; };
    char unk_04[4776];
    IconRead read;
    Icon *icon;
    IconListIterator position;

    void reset()
    {
        FUN_089e1b98(&read);
        loaded = 0;
        icon = 0;
        position.node = 0;
    }
};

/* The widget inside an icon; the grid's entries point at it. */
struct IconWidget : TbChild { char unk_18[8]; Icon *icon; char unk_24[92]; };

extern TbCell DAT_08bf31c4;   /* the entry of an icon that is in no grid */

struct Icon {
    char unk_000[640];
    IconWidget widget;
    unsigned char name[76];
    int key;
    RangeGrid *grid;
    IconLoad *load;
    GridRange *range;
    TbCell *entry;
    int index;
    IconListIterator position;
    unsigned flags;

    bool shown() const { return entry != &DAT_08bf31c4; }
    bool loading() const { return (flags & 4) != 0; }
    bool idle() const { return shown() && !loading(); }
    bool busy() const { return !shown() || loading(); }
    void reset()
    {
        entry = &DAT_08bf31c4;
        index = -1;
        key = 0;
        grid = 0;
        load = 0;
        range = 0;
        position.node = 0;
        flags = 0;
        name[0] = 0;
    }
};

struct IconRequest {
    int index;
    GridRange *range;
    RangeGrid *grid;
    Icon *icon;
    char unk_10[76];
};

struct IconCache {
    IconPool<Icon> icons;
    char unk_1c[28];
    IconPool<IconLoad> loads;
    IconPool<IconRequest> requests;
    void (*unk_70)(int, int, Icon *, Icon *);
    RbTree byRequest;
    IconList<Icon *> shown;
    IconList<IconLoad *> loading;
    IconList<IconRequest *> unk_9c, waiting, ready, finished;

    void releaseLoad(IconLoad *load)
    {
        if (load) {
            IconList<IconLoad *>::erase(load->position);
            load->icon->load = 0;
            loads.give(load);
        }
    }
};

extern IconCache *DAT_08bf03d8;
extern int DAT_08bf31c0;   /* the serial number of the current reads */
inline bool IconRead::current() const { return serial == DAT_08bf31c0; }

#endif
