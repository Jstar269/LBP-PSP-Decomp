/* LBPMATCH module=EBOOT.BIN start=0x08826b60 end=0x08826be4 symbol=_ZN22PictureScreen_08826ae88answeredEi lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/picture_screen_08826ae8.h"

void PictureScreen_08826ae8::answered(int result)
{
    switch (result) {
    case 0:
        FUN_0898e874(&writer);
        break;
    case 1:
        FUN_0898e428(&writer);
        state = 1;
        break;
    default:
        FUN_0898e428(&writer);
        state = 1;
        break;
    }
}
