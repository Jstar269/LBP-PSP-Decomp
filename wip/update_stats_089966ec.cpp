/* LBPMATCH module=EBOOT.BIN start=0x089966ec end=0x089968d4 symbol=FUN_089966ec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/rd3d_slottable.h"

struct StatEntry_089966ec {
    int id;
    short slot_a;
    short pad_06;
    short slot_b;
    short pad_0a;
    int key;
};

struct PageView_089966ec {
    char unk_00[48];
    void **widgets;
    short base;
};

struct LookupRes_089966ec {
    char unk_00[20];
    PageView_089966ec *view;
};

struct Shared_089966ec {
    void *a;
    void *b;
};

struct TextArg_089966ec {
    void *unk_00;
    void *unk_04;
    void *shared;
    void *unk_0c;
};

extern void *DAT_08bedb18;
extern void *DAT_08be85fc;
extern struct Rd3dSlotTable *DAT_08be8600;
extern const StatEntry_089966ec DAT_08bc0090[3];
extern const char DAT_08bc00c0[];
extern const int DAT_08bdbce4[];

extern "C" {
    void FUN_0892d08c(void *, unsigned short *, int, int);
    LookupRes_089966ec *FUN_08974aa4(void *, int);
    int FUN_089e5380(struct Rd3dSlotTable *, int);
    void FUN_088399bc(unsigned short *, int, const char *, ...);
    void FUN_0897265c(Shared_089966ec *, void *, int, int, void *);
    void FUN_089762a0(TextArg_089966ec *, const Shared_089966ec *);
    void FUN_089d1dfc(void *, TextArg_089966ec *, unsigned char);
    void FUN_088cc71c(void **);
}

extern "C" void FUN_089966ec(void *self)
{
    unsigned short buf[32];
    FUN_0892d08c(DAT_08bedb18, buf, 32, 0);
    unsigned short *arg0[1] = { buf };
    Shared_089966ec label;
    FUN_0897265c(&label, DAT_08be85fc, 570, 1, arg0);

    const StatEntry_089966ec *e = DAT_08bc0090;
    do {
        LookupRes_089966ec *res = FUN_08974aa4(self, e->id);
        PageView_089966ec *view = res->view;
        int val = FUN_089e5380(DAT_08be8600, e->key);
        if (val >= 0) {
            unsigned short s1[8], s2[8];
            FUN_088399bc(s1, 8, DAT_08bc00c0, val);
            FUN_088399bc(s2, 8, DAT_08bc00c0, DAT_08bdbce4[e->key]);
            void *w = view->widgets[e->slot_a - view->base];
            unsigned short *args[2] = { s1, s2 };
            Shared_089966ec text;
            FUN_0897265c(&text, DAT_08be85fc, 603, 2, args);
            TextArg_089966ec ta;
            FUN_089762a0(&ta, &text);
            FUN_089d1dfc(w, &ta, 0);
            FUN_088cc71c(&ta.shared);
            FUN_088cc71c(&text.b);
        }
        void *w2 = view->widgets[e->slot_b - view->base];
        TextArg_089966ec ta2;
        FUN_089762a0(&ta2, &label);
        FUN_089d1dfc(w2, &ta2, 0);
        FUN_088cc71c(&ta2.shared);
        ++e;
    } while (e != DAT_08bc0090 + 3);
    FUN_088cc71c(&label.b);
}
// near miss from lane ad1227-b03 (unreviewed)
