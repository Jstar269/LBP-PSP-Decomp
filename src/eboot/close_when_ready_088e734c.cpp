/* LBPMATCH module=EBOOT.BIN start=0x088e734c end=0x088e73e0 symbol=FUN_088e734c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the flag is set through setEditorFlags, whose store stays before the load of the global pointer. */
#include "lbp/current_selection.h"
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/stream_manager_0895e9e8.h"
extern "C" void FUN_088f7414();
extern "C" void FUN_088f7950(Page_088f7950 *page, int move, unsigned short slot);
inline void setFlag1(Screen_088ebf44 *self, bool on)
{
    if (self->unk_d0_1 != on) {
        setEditorFlags(self, 2);
        DAT_08bf03b8->unk_88 = 1;
    }
}
extern "C" void FUN_088e734c(Screen_088ebf44 *self)
{
    if (DAT_08bee6a8->idle) {
        FUN_088f7414();
        if (self->unk_d0_11) {
            FUN_088f7950(FUN_088d7f9c(), 0, 0xffff);
            self->unk_d0_11 = false;
        }
    } else {
        setFlag1(self, true);
    }
}
