/* LBPMATCH module=EBOOT.BIN start=0x088ea1f0 end=0x088ea3b4 symbol=FUN_088ea1f0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Shows or hides a screen part, and tells the screen how long the part that is on will stay. */
#include "lbp/current_selection.h"

extern "C" {
    int FUN_0896f7d0(void *screen);
    void FUN_088e68a0(Screen_088ebf44 *editor, bool on, int part);
    float FUN_0887f644(void *sounds, int index);
    MessageHandle FUN_088ea170(int code, const float &value);
    void FUN_0896fbd4(void *screen, const MessageHandle &message, int slot, int part);
}

extern "C" void FUN_088ea1f0(Screen_088ebf44 *self, bool on, int part)
{
    if (on) {
        switch (FUN_0896f7d0(DAT_08bf03b8)) {
        case 45:
        case 46:
        case 53:
        case 66:
            break;
        default:
            FUN_088e68a0(self, true, part);
            break;
        }
        switch (FUN_0896f7d0(DAT_08bf03b8)) {
        case 45:
        case 46: {
            Dat08bf03b8 *screen = DAT_08bf03b8;
            FUN_0896fbd4(screen, FUN_088ea170(23000, FUN_0887f644(self->messages, 1)), 1, FUN_0896f7d0(DAT_08bf03b8));
            break;
        }
        case 53:
            FUN_0896fbd4(DAT_08bf03b8, FUN_088ea170(23001, FUN_0887f644(self->messages, 3)), 1, 53);
            break;
        case 66:
            FUN_0896fbd4(DAT_08bf03b8, FUN_088ea170(23002, FUN_0887f644(self->messages, 22)), 1, 66);
            break;
        }
    } else
        FUN_088e68a0(self, false, part);
}
