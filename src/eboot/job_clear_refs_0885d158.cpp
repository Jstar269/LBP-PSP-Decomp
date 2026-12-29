/* LBPMATCH module=EBOOT.BIN start=0x0885d158 end=0x0885d244 symbol=FUN_0885d158 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/locked_delete_ref.h"

struct JobTarget_0885d158 {
    char unk_00[324];
    LockedDeleteRef *first;
    LockedDeleteRef *second;
};

struct Job_0885d158 {
    char unk_00[12];
    JobTarget_0885d158 *target;
};

extern "C" void FUN_0885d158(Job_0885d158 *job)
{
    JobTarget_0885d158 *t = job->target;
    if (t) {
        LockedDeleteRef *s = t->second;
        t->second = 0;
        releaseLockedRef(s);
        LockedDeleteRef *f = t->first;
        t->first = 0;
        releaseLockedRef(f);
    }
}
