/* LBPMATCH module=EBOOT.BIN start=0x0880c074 end=0x0880c15c symbol=FUN_0880c074 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/selection_0880ae20.h"

struct App_0880c074 {
    char unk_00[436];
    struct PopupMenu *menu;
};
struct Hud_0880c074;
extern Dat08bf03b8 *DAT_08bf03b8;
extern Hud_0880c074 *DAT_08be85f8;
extern "C" {
    App_0880c074 *FUN_089ecaa8();
    int FUN_0883f904(PopupMenu *menu);
    void FUN_08825170(Dat08be8480 *flags, bool on);
    void FUN_0896f85c(Dat08bf03b8 *layers, int layer, void *panel);
    void FUN_0896f07c(Dat08bf03b8 *layers, int layer, void *panel);
    void FUN_0896891c(Hud_0880c074 *hud);
}

/* Opens or closes one of the two menus; the panel they share is shown while either is open. */
extern "C" void FUN_0880c074(Selection *self, int second, bool open, bool close_other)
{
    if (close_other)
        FUN_0883f904(FUN_089ecaa8()->menu);
    if (!second)
        self->menu_open[0] = open;
    else
        self->menu_open[1] = open;
    bool any = self->menu_open[0] || self->menu_open[1];
    FUN_08825170(DAT_08be8480, any);
    if (any) {
        self->unk_30c = 0;
        if (!self->panel_shown) {
            self->panel_shown = true;
            FUN_0896f85c(DAT_08bf03b8, 5, self->panel);
        }
    } else if (self->panel_shown) {
        FUN_0896f07c(DAT_08bf03b8, 5, self->panel);
        self->unk_30c = 0;
        self->panel_shown = false;
    }
    FUN_0896891c(DAT_08be85f8);
}
