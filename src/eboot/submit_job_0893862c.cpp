/* LBPMATCH module=EBOOT.BIN start=0x0893862c end=0x08938680 symbol=FUN_0893862c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/service_registry_089377f0.h"

struct JobRef;
extern "C" {
    int FUN_08ad3088(void *lock);
    int FUN_08ad2810(void *lock);
    void FUN_0893838c(ListLink *list, const JobRef &job);   /* push_back */
}

/* Queues a job in the registry. */
extern "C" void FUN_0893862c(const JobRef &job)
{
    TbRegistry *registry = DAT_08bedb14;
    FUN_08ad3088(&registry->lock);
    FUN_0893838c(&registry->jobs, job);
    FUN_08ad2810(&registry->lock);
}
