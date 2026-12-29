/* LBPMATCH module=EBOOT.BIN start=0x088e70dc end=0x088e720c symbol=FUN_088e70dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: two views of the flag word (masks alone are not exact), and the mode read before the test of leave; exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/current_selection.h"

extern "C" {
    void FUN_088e68a0(Screen_088ebf44 *, bool show, int id);
    void FUN_088e1bf8(Dat08beed8c *, void *item);
    void FUN_088dd3fc(SelectionManager *, unsigned short index, bool destroy);
    void FUN_088dc200(SelectionManager *);
}

inline unsigned isFlagged(const Screen_088ebf44 *self) { return self->unk_d0_20; }

extern "C" void FUN_088e70dc(Screen_088ebf44 *self, bool leave)
{
    FUN_088e68a0(self, false, 42);
    FUN_088e68a0(self, false, 43);
    FUN_088e68a0(self, false, 62);
    self->unk_4c = SCREEN_STATE_0;
    int mode = self->mode;
    if (!leave || mode == 24)
        return;
    if (isFlagged(self)) {
        self->unk_d0_20 = 0;
        FUN_088e68a0(self, true, 63);
    } else {
        Dat08beed8c *browser = DAT_08beed8c;
        SelectionItem *item = DAT_08beed14->current();
        browser->unk_54 = true;
        FUN_088e1bf8(browser, item);
        FUN_088dd3fc(DAT_08beed14, DAT_08beed14->index, true);
        FUN_088e68a0(self, true, 44);
    }
    FUN_088dc200(DAT_08beed14);
}
