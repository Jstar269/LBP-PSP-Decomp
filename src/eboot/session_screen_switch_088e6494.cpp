/* LBPMATCH module=EBOOT.BIN start=0x088e6494 end=0x088e657c symbol=FUN_088e6494 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/page_slots_088f6a10.h"

struct Session_08bee258 {
    char unk_00[312];
    int state;
    int unk_13c;
};
extern "C" {
    Session_08bee258 *FUN_088a1444();
    void FUN_088a4124(Session_08bee258 *);
    void FUN_088a3ffc(Session_08bee258 *);
    int FUN_0896f7d0(Dat08bf03b8 *);
}

/* In state 2: opens screen 77 in place of 74, or leaves. */
extern "C" void FUN_088e6494(void *, bool open)
{
    if (FUN_088a1444()->state == 2 && FUN_088a1444()->unk_13c < 5) {
        if (open) {
            FUN_088a4124(FUN_088a1444());
            if (FUN_0896f7d0(DAT_08bf03b8) == 74)
                FUN_0896ee90(DAT_08bf03b8, 1, 74);
            if (FUN_0896f7d0(DAT_08bf03b8) != 77) {
                FUN_08970494(DAT_08bf03b8, 1, 77);
                FUN_08968924(DAT_08be85f8, 1);
                DAT_08bf03b8->unk_8c = 0;
            }
        } else
            FUN_088a3ffc(FUN_088a1444());
    }
}
