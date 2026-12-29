/* LBPMATCH module=EBOOT.BIN start=0x0885552c end=0x08855564 symbol=FUN_0885552c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile job state and wide result boundary (ordinary call); exact match verified; names and types await human review. */
#include "lbp/state_jobs_0885552c.h"

extern "C" long long FUN_08878d74(void *);

extern "C" int FUN_0885552c(Jobs_0885552c *jobs)
{
    int status = jobs->first.status();
    jobs->state = 0;
    if (status == 6)
        jobs->state = 2;
    return (int)FUN_08878d74(jobs);
}
