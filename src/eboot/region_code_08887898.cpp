/* LBPMATCH module=EBOOT.BIN start=0x08887898 end=0x088878e4 symbol=FUN_08887898 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/app_frame.h"

extern "C" App *FUN_089ecaa8(void);

extern "C" int FUN_08887898()
{
    int region = FUN_089ecaa8()->region;
    int result = 1;
    switch (region) {
    case 1: result = 0; break;
    case 2: result = 2; break;
    case 3: result = 3; break;
    }
    return result;
}
