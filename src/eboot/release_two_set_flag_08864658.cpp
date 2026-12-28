/* LBPMATCH module=EBOOT.BIN start=0x08864658 end=0x08864694 symbol=FUN_08864658 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile flag byte (keeps the separate address add); exact match verified; names and types await human review. */
#include "lbp/done_flag_08864658.h"

struct Item_08864658 {
    char unk_00[208];
};
extern "C" void FUN_0887e580(Item_08864658 *);
struct Obj_08864658 {
    char unk_00[12];
    DoneFlag_08864658 flag;
    char unk_18[180];
    Item_08864658 first;
    Item_08864658 second;
};

extern "C" void FUN_08864658(Obj_08864658 *self)
{
    FUN_0887e580(&self->second);
    FUN_0887e580(&self->first);
    DoneFlag_08864658 *flag = &self->flag;
    flag->done = true;
}
