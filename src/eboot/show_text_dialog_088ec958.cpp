/* LBPMATCH module=EBOOT.BIN start=0x088ec958 end=0x088eca74 symbol=FUN_088ec958 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"
#include "lbp/current_selection.h"

extern "C" {
    void FUN_088e68a0(Screen_088ebf44 *, bool, int);
    MessageHandle FUN_088ec8f4(int, const LabelText &);
    void FUN_0896fbd4(Dat08bf03b8 *, const MessageHandle &, int, int);
}

/* Opens or closes a dialog; the two dialogs with a text of their own get it as a message. */
extern "C" void FUN_088ec958(Screen_088ebf44 *self, bool open, int dialog, const unsigned short *text)
{
    FUN_088e68a0(self, open, dialog);
    if (open) {
        switch (dialog) {
        case 33:
            FUN_0896fbd4(DAT_08bf03b8, FUN_088ec8f4(25000, LabelText(text)), 1, 33);
            break;
        case 34:
            FUN_0896fbd4(DAT_08bf03b8, FUN_088ec8f4(25001, LabelText(text)), 1, 34);
            break;
        }
    }
}
