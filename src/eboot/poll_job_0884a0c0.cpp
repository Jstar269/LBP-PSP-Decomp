/* LBPMATCH module=EBOOT.BIN start=0x0884a0c0 end=0x0884a124 symbol=FUN_0884a0c0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: volatile completion byte (separate address add); exact match verified; names and types await human review. */
#include "lbp/done_flag_08864658.h"

/* The handler of RequestTable (its constructor 0x0884b700 passes it on). The table's header keeps the virtual table as a plain
   pointer, so the class with its virtual functions is written here. */
struct Job_0884a0c0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void poll();
    virtual bool check();
    int unk_04[2];
    DoneFlag_08864658 status;
    DoneFlag_08864658 &flag() { return status; }
};
extern "C" void FUN_0884a01c(Job_0884a0c0 *);

extern "C" bool FUN_0884a0c0(Job_0884a0c0 *job)
{
    job->poll();
    FUN_0884a01c(job);
    return job->flag().done && job->check();
}
