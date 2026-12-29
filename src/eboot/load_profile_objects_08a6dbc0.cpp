/* LBPMATCH module=EBOOT.BIN start=0x08a6dbc0 end=0x08a6dc08 symbol=FUN_08a6dbc0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/profile_objects_08a6dab8.h"
extern "C" void FUN_08a6f5e0(ProfileObjects_08a6dab8 *, const char *);
extern bool DAT_08bf71ec;

extern "C" void FUN_08a6dbc0()
{
    FUN_08a6f5e0(&DAT_08bf71f8, DAT_08bdc408);
    FUN_08a6f5e0(&DAT_08bf71f0, DAT_08bdc404);
    DAT_08bf71ec = true;
}
