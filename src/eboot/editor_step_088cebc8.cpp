/* LBPMATCH module=EBOOT.BIN start=0x088cebc8 end=0x088cec0c symbol=FUN_088cebc8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/screen_08beee0c.h"
extern "C" void FUN_088e66e8(Screen_088ebf44 *);
extern "C" bool FUN_088826e4();
extern "C" void FUN_088e8554(Screen_088ebf44 *);
extern "C" void FUN_088cebc8()
{
    FUN_088e66e8(DAT_08beee0c);
    if (!FUN_088826e4())
        FUN_088e8554(DAT_08beee0c);
}
