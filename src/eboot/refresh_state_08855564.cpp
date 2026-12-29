/* LBPMATCH module=EBOOT.BIN start=0x08855564 end=0x088555d0 symbol=FUN_08855564 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile job state (paired with first job); exact match verified; names and types await human review. */
#include "lbp/state_jobs_0885552c.h"

extern void *DAT_08bedba4;
extern "C" void FUN_0887c328(void *, SubJob_0885552c *);

extern "C" void FUN_08855564(Jobs_0885552c *jobs)
{
    FUN_0887c328(DAT_08bedba4, &jobs->second);
    if (jobs->second.status() == 6) {
        if (jobs->unk_288 && jobs->enabled)
            jobs->state = 1;
        else
            jobs->state = 3;
    } else {
        jobs->state = 4;
    }
}
