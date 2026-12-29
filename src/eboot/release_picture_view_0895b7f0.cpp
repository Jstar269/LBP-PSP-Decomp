/* LBPMATCH module=EBOOT.BIN start=0x0895b7f0 end=0x0895b95c symbol=FUN_0895b7f0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the guard of a function-local static object is written out, its first byte read through a cast; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/widget_resource_cleanup.h"

struct GameHeap;
struct Movie_0895b7f0;
struct Texture_0895b7f0;
extern GameHeap *DAT_08be84a0;
extern struct Arena_0895b7f0 *DAT_08befad0;
extern "C" {
    void FUN_08adbc24(GameHeap *, void *, unsigned);
    int FUN_08958770(Movie_0895b7f0 *);
    void FUN_08958ad8(Movie_0895b7f0 *);
    int FUN_0895d3a4(WidgetResource *);
    void FUN_08959338(Texture_0895b7f0 *);
}

/* Frees a block of memory. Two words stand in front of it: a mark that tells whether it was given back, and the
   address the heap knows. */
inline void free_block(void *memory)
{
    if (memory) {
        int *words = static_cast<int *>(memory);
        if (words[-2] == 0x11223344) {
            words[-2] = 0x55667788;
            FUN_08a9e0cc(reinterpret_cast<void *>(words[-1]));
        }
    }
}

struct Arena_0895b7f0 {
    void *block;

    void init()
    {
        DAT_08befad0 = this;
        block = 0;
    }
    void clear()
    {
        free_block(block);
        block = 0;
    }
};
extern long long DAT_08befb98;    /* the guard: 8 bytes, the first tells that the object is made */
extern Arena_0895b7f0 DAT_08befba0;
extern "C" {
    int __cxa_guard_acquire(void *);
    void __cxa_guard_release(void *);
    void FUN_08b9ca80(void (*)());
    void FUN_0895a86c();
}
/* The one arena, made at its first use: the function-local static object, its guard written out. */
inline Arena_0895b7f0 &picture_arena()
{
    if (!*reinterpret_cast<signed char *>(&DAT_08befb98) && __cxa_guard_acquire(&DAT_08befb98)) {
        DAT_08befba0.init();
        __cxa_guard_release(&DAT_08befb98);
        FUN_08b9ca80(FUN_0895a86c);
    }
    return DAT_08befba0;
}

struct PictureView_0895b7f0 {
    ListLink pictures;
    char unk_08[76];
    Texture_0895b7f0 *texture;
    WidgetResource *request;
    char unk_5c[72];
    Movie_0895b7f0 *movie;
    bool playing;
};

/* Gives back what the view holds, as far as it is not in use any more. */
extern "C" void FUN_0895b7f0(PictureView_0895b7f0 *self)
{
    ListLink *link = self->pictures.next;
    while (link != &self->pictures) {
        ListLink *next = link->next;
        FUN_08adbc24(DAT_08be84a0, link, sizeof(KeyNode));
        link = next;
    }
    self->pictures.next = &self->pictures;
    self->pictures.prev = &self->pictures;
    self->playing = false;
    if (self->movie && FUN_08958770(self->movie)) {
        if (Movie_0895b7f0 *movie = self->movie) {
            FUN_08958ad8(movie);
            FUN_08a9e0cc(movie);
        }
        self->movie = 0;
    }
    if (self->request && FUN_0895d3a4(self->request)) {
        if (self->request)
            self->request->release();
        self->request = 0;
    }
    picture_arena().clear();
    if (Texture_0895b7f0 *texture = self->texture) {
        FUN_08959338(texture);
        FUN_08a9e0cc(texture);
    }
    self->texture = 0;
}
