#ifndef LBP_LEVEL_SESSION_0886FC68_H
#define LBP_LEVEL_SESSION_0886FC68_H
/* The request session of request_session.h as the C++ class that the functions with file tasks and counted handles use (vtable
   0x08bb04b8); the C header's lock declarations keep the two from standing in one source. */
#include "lbp/stream_request_0886f064.h"
#include "lbp/rd3b_list.h"
#include "lbp/resource_slot.h"
#include "lbp/sys_heap.h"

inline SysHeap *&sys_heap() { static SysHeap *heap; return heap; }
extern "C" {
void *FUN_08adbb84(SysHeap *, unsigned);
void FUN_08adbc24(SysHeap *, void *, unsigned);
void FUN_08b88fac(void *node, void *position);
}
inline void *allocateNode(unsigned size)
{
    SysHeap *heap = sys_heap();
    FUN_08ad3088(heap->lock);
    void *node = FUN_08adbb84(heap, size);
    FUN_08ad2810(heap->lock);
    return node;
}
inline void freeNode(void *node, unsigned size)
{
    SysHeap *heap = sys_heap();
    FUN_08ad3088(heap->lock);
    FUN_08adbc24(heap, node, size);
    FUN_08ad2810(heap->lock);
}

template <class T>
inline void release(T *held)
{
    if (held) {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --held->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        if (left == 0)
            held->destroy();
    }
}

/* A list of counted handles. */
template <class T>
struct RefNode : ListLink {
    Counted<T> item;
};
template <class T>
struct RefList : ListLink {
    RefList() { prev = next = this; }
    void push_back(const Counted<T> &item)
    {
        RefNode<T> *node = static_cast<RefNode<T> *>(allocateNode(sizeof(RefNode<T>)));
        new (&node->item) Counted<T>(item);
        FUN_08b88fac(node, this);
    }
    void clear()
    {
        RefNode<T> *end = static_cast<RefNode<T> *>(static_cast<ListLink *>(this));
        RefNode<T> *at = static_cast<RefNode<T> *>(next);
        while (at != end) {
            T *held = at->item.p;
            RefNode<T> *following = static_cast<RefNode<T> *>(at->next);
            release(held);
            freeNode(at, sizeof(RefNode<T>));
            at = following;
        }
        prev = next = end;
    }
};

struct SessionName {
    char text[36];
};
extern "C" const SessionName *FUN_08882764();

struct SessionIndex {
    struct Links {
        int color;
        Links *parent, *left, *right;
    };
    int compare;
    Links header;
    unsigned count;
    SessionIndex() : header(), count(0)
    {
        header.color = 0;
        header.parent = 0;
        header.left = &header;
        header.right = &header;
    }
};

struct LevelSession : StreamRequest {
    StreamRef first, current, waiting;
    ResourceSlot resource;
    RefList<TextStream> objects;
    SessionName name;
    SessionIndex index;
    char *path;
    StreamRequest *primaryJob, *secondaryJob;
    volatile bool active;   /* another thread waits for it */
    char *buffer;
    void *unk_98;
    bool unk_9c;

    LevelSession(const char *path, const ResourceSlot &from, void *context, bool mode);
    virtual void v0();
};
#endif
