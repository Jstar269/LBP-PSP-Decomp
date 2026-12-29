/* LBPMATCH module=EBOOT.BIN start=0x08887834 end=0x08887898 symbol=FUN_08887834 lang=c++ lits=pool cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"

extern "C" App *FUN_089ecaa8(void);

extern "C" const char *FUN_08887834()
{
    int region = FUN_089ecaa8()->region;
    const char *result = "EP9000-UCES01264_00";
    switch (region) {
    case 1: result = "UP9000-UCUS98744_00"; break;
    case 2: result = "JP9000-UCJS10107_00"; break;
    case 3: result = "HP9000-UCAS40262_00"; break;
    }
    return result;
}
