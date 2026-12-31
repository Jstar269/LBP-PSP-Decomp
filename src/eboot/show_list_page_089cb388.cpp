/* LBPMATCH module=EBOOT.BIN start=0x089cb388 end=0x089cb65c symbol=FUN_089cb388 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/event_message_0898871c.h"
#include "lbp/menu_layout_089af0f8.h"
#include "lbp/dat_08be8480.h"
#include "lbp/rd4b_dat08bf03b8.h"

/* Takes message 30001 and shows one of the four pages that 0x089c6044 puts into slots_58. */
struct ListPages_089cb388 : MessageSender {
    int busy;                         /* +0x0c */
    int unk_10;
    ScreenBuilder *page;              /* +0x14 */
    int unk_18;
    bool payload_was_1;               /* +0x1c */
    bool payload_was_2;               /* +0x1d */
    bool unk_1e;                      /* +0x1e */

    void show(int index, bool shown) { FUN_0896b048(page->slots_58.get(index), shown); }
};
struct Object_08beecb4;
struct Loader_089cb388;
extern Object_08beecb4 *DAT_08beecb4;
extern unsigned char DAT_08bec4a8;
extern unsigned char DAT_08bec4a9;
extern "C" {
    void FUN_088d6a10(Object_08beecb4 *);
    Loader_089cb388 *FUN_0895a96c();
    void FUN_0895b95c(Loader_089cb388 *, bool, bool);
}

inline bool showsFirstPage_089cb388()
{
    return DAT_08bec4a9 == 1 && DAT_08be8480 && DAT_08be8480->unk_04;
}

extern "C" void FUN_089cb388(ListPages_089cb388 *self, const CaptionSlot &message)
{
    if (eventOf(message)->id == 30001) {
        int mode = eventOf(message)->value;
        self->payload_was_1 = mode == 1;
        self->payload_was_2 = mode == 2;
        if (DAT_08beecb4)
            FUN_088d6a10(DAT_08beecb4);
        FUN_0895b95c(FUN_0895a96c(), false, false);
        self->unk_1e = true;
    }
    FUN_089745b8(self, CaptionSlot(message));
    if (self->busy)
        return;
    if (showsFirstPage_089cb388()) {
        self->show(0, true);
        self->show(1, false);
        self->show(2, false);
        self->show(3, false);
    } else if (DAT_08bec4a8 == 1 && DAT_08bec4a9 == 0) {
        self->show(0, false);
        self->show(1, true);
        self->show(2, false);
        self->show(3, false);
    } else if (DAT_08bf03b8->unk_8b) {
        self->show(0, false);
        self->show(1, false);
        self->show(2, true);
        self->show(3, false);
    } else {
        self->show(0, false);
        self->show(1, false);
        self->show(2, false);
        self->show(3, true);
    }
}
