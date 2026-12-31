#ifndef LBP_APP_SELECTION_0890910C_H
#define LBP_APP_SELECTION_0890910C_H
/* The application's selected thing and the pictures taken of things; both are held with a count in a word of its own. */
#include "lbp/locked_message_ref.h"
#include "lbp/locked_tree_heap.h"

struct Picture { int unk_00[8]; };
struct SelectedObject_0890910c { virtual ~SelectedObject_0890910c(); int unk_04[46]; };

template <class T> struct Shared { T *object; int *count; };

extern "C" {
    void FUN_08adb8a4(void *block);
    void FUN_08aa98f8(Picture *picture);
    void FUN_08826f00(Shared<Picture> *ref);
    void FUN_0880b3c0(Shared<SelectedObject_0890910c> *ref);
}

inline void destroy(Picture *picture) { FUN_08aa98f8(picture); FUN_08adb8a4(picture); }
inline void destroy(SelectedObject_0890910c *thing) { thing->~SelectedObject_0890910c(); FUN_08adb8a4(thing); }

inline void retain(int *count)
{
    if (count) {
        FUN_08ad3088(&DAT_08bef8f4);
        ++*count;
        FUN_08ad2810(&DAT_08bef8f4);
    }
}

template <class T> inline void release(Shared<T> &ref)
{
    int *count = ref.count;
    if (count) {
        FUN_08ad3088(&DAT_08bef8f4);
        int left = --*count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (left == 0) {
            T *object = ref.object;
            if (object)
                destroy(object);
            freeTreeNode(ref.count, 4);
        }
    }
}

struct ThingRef : Shared<SelectedObject_0890910c> {
    ThingRef(const Shared<SelectedObject_0890910c> &from)
    {
        object = from.object;
        count = from.count;
        retain(count);
    }
    ~ThingRef() { FUN_0880b3c0(this); }
};
struct ThingResult : Shared<SelectedObject_0890910c> {
    ~ThingResult() { release(*this); }
};

struct AppSelection_0890910c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual ThingResult current();
};
struct World;
/* The App singleton as far as its selection, whose constructor is 0x088b440c, and the target of the paths. app_frame.h has the
   object whole, but declares the lock and the heap in another way, so the two can't be included together. */
struct AppParts {
    char unk_000[156];
    AppSelection_0890910c selection;
    char unk_0a0[436 - 160];
    World *world;

    AppSelection_0890910c *getSelection() { return &selection; }
};
extern "C" AppParts *FUN_089ecaa8(void);
#endif
