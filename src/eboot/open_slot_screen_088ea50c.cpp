/* LBPMATCH module=EBOOT.BIN start=0x088ea50c end=0x088ea660 symbol=FUN_088ea50c lang=c++ cc=gcc404xs-Os rodata=0x08bb4de0 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/current_selection.h"

extern "C" {
    void FUN_089757c0(int);
    MessageHandle FUN_088e447c(int, Profile_088e1b10 **);
    void FUN_0896fbd4(Dat08bf03b8 *, const MessageHandle &, int, int);
    int FUN_0896f7d0(Dat08bf03b8 *);
    void FUN_08970494(Dat08bf03b8 *, int, int);
}

/* Opens the screen for what the slot holds; 87 means the usual screen for the item's kind. The last test compares
   the negation of the open screen with the new one, as retail does (sltiu, then beq). */
extern "C" void FUN_088ea50c(void *, SelectionSlot *slot, int screen)
{
    FUN_089757c0(64);
    if (slot && slot->unk_04)
        FUN_0896fbd4(DAT_08bf03b8, FUN_088e447c(32000, &slot->unk_04), 1, screen);
    else {
        SelectionItem *item = slot ? slot->item : 0;
        if (item && screen == 87)
            switch (item->kind) {
            case 0:
                screen = 7;
                break;
            case 1:
            case 2:
                screen = 10;
                break;
            case 3:
            case 4:
            case 5:
                screen = 3;
                break;
            }
        if (screen != 87)
            FUN_0896fbd4(DAT_08bf03b8, FUN_088d1634(22000, &item), 1, screen);
    }
    if (!FUN_0896f7d0(DAT_08bf03b8) != screen)
        FUN_08970494(DAT_08bf03b8, 1, screen);
}
