/* LBPMATCH module=EBOOT.BIN start=0x08970e5c end=0x08970f7c symbol=FUN_08970e5c lang=c++ cc=gcc404xs-Os rodata=0x08bbd0bc */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/screen_layout.h"
#include "lbp/rd4d_globals.h"

extern "C" Rd4dGlobals *FUN_089ecaa8();

extern "C" void FUN_08970e5c(LabelContext *context, int *index, unsigned *flags)
{
    switch (context->language) {
    case 1: *index = 5; *flags = 15; break;
    case 2:
    case 15: *index = 2; *flags = 15; break;
    case 3: *index = 4; *flags = 15; break;
    case 5: *index = 3; *flags = 15; break;
    case 6: *index = 6; *flags = 15; break;
    case 7: *index = 1; *flags = 0xff0c; break;
    case 12: *index = 8; *flags = 15; break;
    case 9: *index = 7; *flags = 15; break;
    case 8: *index = 10; *flags = 0x4000f; break;
    case 13: *index = 9; *flags = 0x3000f; break;
    default:
        int region = FUN_089ecaa8()->region;
        *index = 0;
        switch (region) {
        case 0:
        case 1: *flags = 15; break;
        case 2: *flags = 0xff00; break;
        case 3: *flags = 0x4000f; break;
        }
    }
}
