/* LBPMATCH module=EBOOT.BIN start=0x0884c200 end=0x0884c250 symbol=FUN_0884c200 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile job state (two independent reads); exact match verified; names and types await human review. */
#include "lbp/done_flag_08864658.h"

/* The community service (its constructor: 0x08854dbc) and its downloader, as far as they are read here. */
struct Job_0884c200 {
    char pad_00[12];
    DoneFlag_08864658 status;
};
struct Owner_0884c200 {
    char pad_00[660];
    Job_0884c200 *job;
};
extern "C" bool FUN_08849dbc(Owner_0884c200 *);

extern "C" bool FUN_0884c200(Owner_0884c200 *owner)
{
    return owner->job->status.ready() && FUN_08849dbc(owner);
}
