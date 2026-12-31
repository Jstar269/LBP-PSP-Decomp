/* LBPMATCH module=EBOOT.BIN start=0x088e1614 end=0x088e198c symbol=FUN_088e1614 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Reads the buttons for a page: opens what is chosen, goes back, and passes the rest on. */
#include "lbp/current_selection.h"
#include "lbp/dat_08beed8c.h"

struct Buttons_088e1614 {
    int unk_00;
    unsigned now;
    unsigned before;
    char unk_0c[172];
    int accept;
    int cancel;

    unsigned pressed(unsigned mask) const { return ~before & now & mask; }
};
struct Nothing_088e1614 {};
extern "C" {
    bool FUN_088f6974(Page_088f7950 *page);
    void FUN_089ecaa8();
    Buttons_088e1614 *FUN_089ea97c();
    bool FUN_088d3470(SelectionItem *item);
    void FUN_088ceb40();
    void FUN_088e76dc(Screen_088ebf44 *editor, bool on);
    void FUN_088f7950(Page_088f7950 *page, int move, unsigned short slot);
    void FUN_088e6648(Screen_088ebf44 *editor);
    void FUN_088f71f0(Page_088f7950 *page, bool always);
    bool FUN_088e3d34(Dat08beed8c *search);
    void FUN_088f72d8(Page_088f7950 *page, int mode, unsigned short slot);
    MessageHandle FUN_088e11e8(int code, const Nothing_088e1614 &value);
    void FUN_0896fc44(Dat08bf03b8 *screen, const MessageHandle &message);
    void FUN_088e5b9c();
    void FUN_088e5a98();
    void FUN_088e1254(Page_088f7950 *page);
}

/* The page that is open leads on from its entry. */
inline bool opensFirst()
{
    return DAT_08beed14->mode == 1 && FUN_088dc4b4(DAT_08beed14)->kind == 1;
}
inline bool opensLast() { return FUN_088dc4b4(DAT_08beed14)->kind == 3; }

extern "C" void FUN_088e1614(Page_088f7950 *self)
{
    if (FUN_088f6974(self)) {
        self->v17();
        return;
    }
    if (DAT_08beee0c->busy())
        return;
    FUN_089ecaa8();
    Buttons_088e1614 *buttons = FUN_089ea97c();
    if (buttons->pressed(0x1000)) {
        SelectionSlot *slot = DAT_08beed14->current_slot();
        if (slot && slot->item && (slot->item->kind < 2u || FUN_088d3470(slot->item)))
            FUN_088ceb40();
        return;
    }
    if (buttons->pressed(1 << FUN_089ea97c()->accept)) {
        if (self->target->to == 0xffff) {
            if (DAT_08beee0c->unk_d0_25) {
                FUN_088e76dc(DAT_08beee0c, false);
                return;
            }
            if (DAT_08beed14->runAction(self->target->unk_16))
                return;
        }
        FUN_088f7950(self, 0, self->target->to);
    } else if (buttons->pressed(1 << FUN_089ea97c()->cancel)) {
        bool inside = DAT_08beee0c->unk_d0_25 && self->previous->kind == 6;
        if (inside) {
            FUN_088e6648(DAT_08beee0c);
            FUN_088f71f0(self, false);
            return;
        }
        if (!FUN_088e3d34(DAT_08beed8c))
            FUN_088f7950(self, 1, 0xffff);
    } else if (buttons->pressed(0x8000)) {
        if (opensFirst() || opensLast())
            FUN_088f7950(self, 0, self->target->to);
        else {
            FUN_088f72d8(self, 1, self->target->selected);
            FUN_0896fc44(DAT_08bf03b8, FUN_088e11e8(21001, Nothing_088e1614()));
        }
    } else if (buttons->pressed(0x400))
        FUN_088e5b9c();
    else if (buttons->pressed(0x800))
        FUN_088e5a98();
    else
        FUN_088e1254(self);
}
