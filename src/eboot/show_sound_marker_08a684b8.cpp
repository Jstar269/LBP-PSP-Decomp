/* LBPMATCH module=EBOOT.BIN start=0x08a684b8 end=0x08a686fc symbol=FUN_08a684b8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v25, Codex, gpt-6.3-astra); exact match verified; names and types await human review. MATCH-PENDING matching idiom: place takes x by value and y by const reference. */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"
#include "lbp/widget_scale_08a3cd58.h"
#include "lbp/screen_layout.h"
#include "lbp/resource_slot.h"
#include "lbp/sys_heap.h"
#include "lbp/obj_08a3a9e8.h"

struct SoundSource_08a684b8 : SceneObject {
    char pad_98[0x27c - 0x98];
    const unsigned short *text;
};

struct Marker_08a684b8 : Widget_08965ea0 {
    char pad_18[8];
    short x, y;
    void place(short left, const short &top)
    {
        x = left;
        y = top;
    }
};

struct MarkerSet_08a684b8 {
    int state, unk_04;
    bool active;
    SoundSource_08a684b8 *source;
    ScreenLabel *label;
    Widget_08965ea0 *box, *otherBox;
    Marker_08a684b8 *marker;
    Widget_08965ea0 *otherMarker;
};

struct SoundList_08a684b8 {
    char pad_00[12];
    bool active;
};

extern int DAT_08bef8f4;
inline SysHeap *&sys_heap() { static SysHeap *heap; return heap; }

extern "C" {
    void FUN_08a67d7c(SoundSource_08a684b8 *);
    SoundList_08a684b8 *FUN_08a68fd4();
    void FUN_0896b048(Widget_08965ea0 *, unsigned char);
    void FUN_089cc99c(Marker_08a684b8 *, const WidgetBox *);
    void *FUN_08a3b744();
    void FUN_08a3b6b4(Obj_08a3a9e8 *, short *, short *, const V4 *);
    void FUN_08adb8a4(void *);
}

inline void FUN_088cc71c(LabelText::Storage *storage)
{
    unsigned *count = storage->references;
    if (count) {
        FUN_08ad3088(&DAT_08bef8f4);
        unsigned left = --*count;
        FUN_08ad2810(&DAT_08bef8f4);
        if (!left) {
            if (storage->buffer)
                FUN_08adb8a4(storage->buffer);
            SysHeap *heap = sys_heap();
            count = storage->references;
            FUN_08ad3088(heap->lock);
            FUN_08adbc24(heap, count, sizeof(*count));
            FUN_08ad2810(heap->lock);
        }
    }
}

extern "C" void FUN_08a684b8(MarkerSet_08a684b8 *self)
{
    FUN_08a67d7c(self->source);
    self->active = true;
    self->state = 2;
    FUN_08a68fd4()->active = true;
    FUN_0896b048(self->box, true);
    FUN_0896b048(self->otherBox, false);
    FUN_0896b048(self->marker, true);
    FUN_0896b048(self->otherMarker, false);
    {
        ScreenLabel *label = self->label;
        LabelText text(self->source->text);
        FUN_089d1dfc(label, text, 0);
    }
    self->box->moveTo(120, 34);
    FUN_089d299c(self->label, 240, 1, 0);
    FUN_089cc99c(self->marker, &self->box->box);

    Marker_08a684b8 *marker = self->marker;
    V4 position = self->source->v21().position;
    short x, y;
    FUN_08a3b744();
    FUN_08a3b6b4(DAT_08bf6c5c, &x, &y, &position);
    marker->place(x, y);
}
