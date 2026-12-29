/* LBPMATCH module=EBOOT.BIN start=0x08a9b820 end=0x08a9b898 symbol=FUN_08a9b820 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"
extern const char DAT_08bd6488[];
extern int DAT_08bf7ddc;

extern "C" void FUN_08a9b820(int initialize, int priority)
{
    if (initialize == 1 && priority == 65535) {
        DAT_08bf7ddc = FUN_08a9d790(TextView(DAT_08bd6488));
        ignore(TextView(DAT_08bd6488));
    }
}
