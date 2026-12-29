/* LBPMATCH module=EBOOT.BIN start=0x08841634 end=0x08841744 symbol=FUN_08841634 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"

extern "C" Dat08bf03b8 *DAT_08bf03b8;

/* 0x0896b048 sets or clears the bit `on`. */
struct Button_0896b048 {
    void *vtable;
    unsigned unk_04 : 2;
    unsigned on : 1;
};

struct Buttons_08841634 {
    char unk_00[64];
    Button_0896b048 *first;
    Button_0896b048 *second;
};

struct Obj_08841634 {
    char unk_00[88];
    Buttons_08841634 *buttons;
    bool unk_5c;
    bool on;
    char unk_5e[76];
    bool always_on;
};

extern "C" {
    void FUN_0896b048(Button_0896b048 *, unsigned char on);
    void FUN_0895d380(Buttons_08841634 *, unsigned char on);
    void FUN_0895d218(Buttons_08841634 *, unsigned char on);
}

extern "C" void FUN_08841634(Obj_08841634 *self, bool on)
{
    Buttons_08841634 *buttons = self->buttons;
    self->on = on;
    if (!buttons)
        return;
    int active = self->always_on || on;
    if (buttons->first->on != active) {
        FUN_0896b048(buttons->first, active);
        FUN_0896b048(buttons->second, active);
    }
    if (DAT_08bf03b8->unk_8b) {
        FUN_0895d380(self->buttons, active && !self->unk_5c);
        FUN_0895d218(self->buttons, false);
    } else {
        FUN_0895d218(self->buttons, false);
        FUN_0895d380(self->buttons, false);
    }
}
