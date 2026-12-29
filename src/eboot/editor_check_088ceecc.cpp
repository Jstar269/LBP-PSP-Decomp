/* LBPMATCH module=EBOOT.BIN start=0x088ceecc end=0x088cef34 symbol=FUN_088ceecc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
extern "C" bool FUN_088e6388(Screen_088ebf44 *);
extern "C" int FUN_088f6650(Screen_088ebf44 *, void (*)());
extern "C" void FUN_088e657c(Screen_088ebf44 *);
extern "C" void FUN_088e8d20(Screen_088ebf44 *, int);
extern "C" void FUN_088ceecc()
{
    if (FUN_088e6388(DAT_08beee0c)) {
        if (FUN_088f6650(DAT_08beee0c, FUN_088ceecc))
            FUN_088e657c(DAT_08beee0c);
        else
            FUN_088e8d20(DAT_08beee0c, 0);
    }
}
