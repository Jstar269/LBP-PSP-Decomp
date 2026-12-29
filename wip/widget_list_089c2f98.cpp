/* LBPMATCH module=EBOOT.BIN start=0x089c2f98 end=0x089c30bc symbol=FUN_089c2f98 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/widget_08965ea0.h"

struct Metrics_089c2f98 {
    int max_width;
};
struct MetricsBox_089c2f98 {
    char unk_00[12];
    Metrics_089c2f98 *metrics;
};
struct ScreenInfo_089c2f98 {
    int unk_00;
    MetricsBox_089c2f98 *box;
};
struct Resources_089c2f98 {
    char unk_00[696];
    ScreenInfo_089c2f98 *screen;
};

struct List_089c2f98 : Widget_08965ea0 {
    virtual void setStyle(void *style);
    char unk_18[32];
    int unk_38;
    char unk_3c[224];
};

struct WidgetSize_089c2f98 {
    short width, height;
    WidgetSize_089c2f98(short w, short h) : width(w), height(h) {}
};
static inline void resizeSize(Widget_08965ea0 *w, const WidgetSize_089c2f98 &s)
{
    if (w->box.width != s.width || w->box.height != s.height) {
        w->box.width = s.width;
        w->box.height = s.height;
        w->notify(Widget_08965ea0::Resized);
        w->changed(Widget_08965ea0::Resized);
        w->refit();
    }
}
extern "C" {
extern Resources_089c2f98 *DAT_08be85fc;
List_089c2f98 *FUN_08a9e838(unsigned);
void FUN_089d86bc(List_089c2f98 *, int, int);
void *FUN_08966598(unsigned char);
void FUN_089d856c(List_089c2f98 *, int);
void FUN_089667c0(List_089c2f98 *);

List_089c2f98 *FUN_089c2f98()
{
    ScreenInfo_089c2f98 *screen = DAT_08be85fc->screen;
    List_089c2f98 *list = FUN_08a9e838(sizeof(List_089c2f98));
    FUN_089d86bc(list, 1, 0);
    list->setStyle(FUN_08966598(0));
    resizeSize(list, WidgetSize_089c2f98(screen->box->metrics->max_width, list->box.height));
    FUN_089d856c(list, 1);
    list->unk_38 = 50;
    FUN_089667c0(list);
    return list;
}
}
// Differs: retail has mv a2,a1 and beql a1,a1 (height compared with itself) where this has seh a2,a1; one lw a1,64(a0) is later.
// Tried: int, short reference, size struct by reference and by value.
// near miss from lane ad1229-v14 (unreviewed)
