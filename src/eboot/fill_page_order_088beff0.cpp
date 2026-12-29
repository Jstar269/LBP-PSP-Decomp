/* LBPMATCH module=EBOOT.BIN start=0x088beff0 end=0x088bf13c symbol=FUN_088beff0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"
extern "C" App *FUN_089ecaa8();
extern "C" int DAT_08bee57c[];
extern "C" void FUN_088beff0()
{
    switch (FUN_089ecaa8()->region) {
    case 0:
        DAT_08bee57c[0] = 0;
        DAT_08bee57c[1] = 1;
        DAT_08bee57c[2] = 2;
        DAT_08bee57c[3] = 3;
        DAT_08bee57c[4] = 5;
        DAT_08bee57c[5] = 6;
        DAT_08bee57c[6] = 9;
        DAT_08bee57c[7] = 10;
        DAT_08bee57c[8] = 11;
        DAT_08bee57c[9] = 12;
        DAT_08bee57c[10] = 13;
        DAT_08bee57c[11] = 4;
        DAT_08bee57c[12] = 14;
        DAT_08bee57c[13] = 17;
        break;
    case 1:
        DAT_08bee57c[0] = 1;
        DAT_08bee57c[1] = 15;
        DAT_08bee57c[2] = 3;
        DAT_08bee57c[3] = 5;
        DAT_08bee57c[4] = 6;
        DAT_08bee57c[5] = 12;
        DAT_08bee57c[6] = 17;
        break;
    case 2:
        DAT_08bee57c[0] = 7;
        DAT_08bee57c[1] = 2;
        DAT_08bee57c[2] = 17;
        break;
    case 3:
        DAT_08bee57c[0] = 16;
        DAT_08bee57c[1] = 8;
        DAT_08bee57c[2] = 2;
        DAT_08bee57c[3] = 17;
        break;
    }
}
