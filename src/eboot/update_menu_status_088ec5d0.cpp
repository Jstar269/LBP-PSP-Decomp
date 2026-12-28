/* LBPMATCH module=EBOOT.BIN start=0x088ec5d0 end=0x088ec728 symbol=FUN_088ec5d0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6), after src/eboot/setup_item_088edab8.c; exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"

struct Session_088ec5d0 {
    char unk_00[312];
    int phase;
};

/* The labels of a page hang below their base index. */
struct PageLabels_088ec5d0 {
    char unk_00[48];
    ScreenLabel **labels;
    short base;

    ScreenLabel *label(int i) { return labels[i - base]; }
};

struct Page_088ec5d0 {
    char unk_00[20];
    PageLabels_088ec5d0 *labels;
};

struct Screens_088ec5d0 {
    char unk_00[140];
    bool visible;
};

struct Menu_088ec5d0 {
    char unk_00[648];
    int mode;
    char unk_28c[24];
    int status;
    int message;
};

extern bool DAT_08bee254;
extern Screens_088ec5d0 *DAT_08bf03b8;
extern int DAT_08bdb34c[];
extern void *DAT_08be85f8;

extern "C" {
    Session_088ec5d0 *FUN_088a1444();
    void FUN_088a5310(Session_088ec5d0 *);
    void *FUN_0896f06c(Screens_088ec5d0 *);
    Page_088ec5d0 *FUN_08974aa4(void *, int id);
    void FUN_08970494(Screens_088ec5d0 *, int, int id);
    void FUN_08968924(void *, int);
}

extern "C" void FUN_088ec5d0(Menu_088ec5d0 *self)
{
    if (self->mode == 4 && FUN_088a1444()->phase == 6) {
        self->status = 2;
        return;
    }
    self->status = 1;
    if (self->mode >= 2 && self->mode <= 4 && DAT_08bee254) {
        FUN_088a5310(FUN_088a1444());
        return;
    }
    ScreenLabel *label = FUN_08974aa4(FUN_0896f06c(DAT_08bf03b8), 88)->labels->label(0);
    if (label) {
        FUN_089d1dfc(label, LabelText(FUN_08970dbc(DAT_08be85fc, DAT_08bdb34c[self->message])), 0);
        FUN_089d299c(label, 160, 0, 0);
    }
    FUN_08970494(DAT_08bf03b8, 1, 84);
    FUN_08968924(DAT_08be85f8, 1);
    DAT_08bf03b8->visible = false;
}
