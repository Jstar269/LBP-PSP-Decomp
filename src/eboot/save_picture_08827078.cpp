/* LBPMATCH module=EBOOT.BIN start=0x08827078 end=0x088275f4 symbol=FUN_08827078 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/text_concat.h"

/* Takes the picture of an object the player made and queues the files that keep it on the memory stick. */

struct Lock { int words[8]; };
struct Heap { int unk_00[8]; Lock lock; };
inline Heap *&sys_heap() { static Heap *heap; return heap; }
extern int DAT_08bef8f4;
struct Picture { int unk_00[8]; };
struct Thing { virtual ~Thing(); int unk_04[46]; };
struct Tables;

template <class T> struct Shared { T *object; int *count; };

extern "C" {
    void FUN_08ad3088(void *lock);
    void FUN_08ad2810(void *lock);
    void FUN_08adbc24(Heap *heap, void *block, unsigned size);
    void FUN_08adb8a4(void *block);
    void FUN_08aa98f8(Picture *picture);
    void FUN_08826f00(Shared<Picture> *ref);
    void FUN_0880b3c0(Shared<Thing> *ref);
}

inline void destroy(Picture *picture) { FUN_08aa98f8(picture); FUN_08adb8a4(picture); }
inline void destroy(Thing *thing) { thing->~Thing(); FUN_08adb8a4(thing); }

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
            Heap *heap = sys_heap();
            int *block = ref.count;
            FUN_08ad3088(&heap->lock);
            FUN_08adbc24(heap, block, 4);
            FUN_08ad2810(&heap->lock);
        }
    }
}

struct PictureRef : Shared<Picture> {
    ~PictureRef() { FUN_08826f00(this); }
    void clear()
    {
        Shared<Picture> old;
        old.object = object;
        old.count = count;
        object = 0;
        count = 0;
        release(old);
    }
};
struct ThingRef : Shared<Thing> {
    ThingRef(const Shared<Thing> &from)
    {
        object = from.object;
        count = from.count;
        retain(count);
    }
    ~ThingRef() { FUN_0880b3c0(this); }
};
struct ThingResult : Shared<Thing> {
    ~ThingResult() { release(*this); }
};

struct Selection {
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
struct App {
    char unk_000[156];
    Selection selection;
    char unk_0a0[436 - 160];
    World *world;

    Selection *getSelection() { return &selection; }
};
struct Screen {
    char unk_00[32];
    int unk_20[26];
    int state;
};
extern Tables *DAT_08be8600;
extern const char *DAT_08bdbd08;
extern const char DAT_08bab614[];     /* "%s%d" */
extern const char DAT_08bad8d8[];     /* "memstick_profile/" */
extern const char *DAT_08bdbdd8[];    /* extensions */
extern "C" {
    App *FUN_089ecaa8(void);
    void FUN_08a9e39c(void);
    void FUN_08a9de28(void);
    PictureRef FUN_088b8bf8(Thing *thing, void *view);
    int FUN_089e6750(Tables *tables, int kind);
    void FUN_08a9cf68(Text *made, const char *format, ...);
    int FUN_089ea5c8(int kind);
    void FUN_0898e764(int *writer, const TextView &name, const PictureRef &picture, int kind, const char *path, int on);
    void FUN_0883f324(World *world, Text first, Text second, Text third, void *view, Screen *screen);
}

#define PATH_OF(file) (TextView(DAT_08bad8d8) + name + TextView(DAT_08bdbdd8[FUN_089ea5c8(file)]))

extern "C" void FUN_08827078(Screen *self, void *view)
{
    self->state = 2;
    ThingResult current = FUN_089ecaa8()->getSelection()->current();
    ThingRef thing(current);
    FUN_08a9e39c();
    PictureRef picture = FUN_088b8bf8(thing.object, view);
    int number = FUN_089e6750(DAT_08be8600, 1);
    Text base(DAT_08bdbd08);
    Text name;
    FUN_08a9cf68(&name, DAT_08bab614, base.start, number);
    Text first(PATH_OF(23));
    Text second(PATH_OF(1));
    Text third(PATH_OF(2));
    FUN_0898e764(self->unk_20, TextView(name), picture, 7, second.start, 1);
    picture.clear();
    FUN_08a9de28();
    FUN_0883f324(FUN_089ecaa8()->world, first, second, third, view, self);
}
