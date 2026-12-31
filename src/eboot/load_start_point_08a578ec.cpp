/* LBPMATCH module=EBOOT.BIN start=0x08a578ec end=0x08a57a90 symbol=FUN_08a578ec lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b23, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/dat_08be8480.h"
#include "lbp/resource_clone.h"

/* The spawn point at the start of a race: it has a number and stands in a list of the world. */
struct StartPoint_08a578ec : ResourceClone {
    int number;
};
extern "C" void FUN_08a3f5c8(int *list, PB_08bc4d50 &point, int number);

inline int larger_08a578ec(int a, int b) { return a < b ? b : a; }

inline void *&resource_manager()
{
    static void *manager;
    return manager;
}

extern "C" void FUN_08a578ec(StartPoint_08a578ec *self)
{
    FUN_08a3f5c8(&FUN_08a50fbc()->sub_c20, *self, self->number);
    Dat08be8480 *race = DAT_08be8480;
    if (race && race->unk_04)
        race->start_count = larger_08a578ec(race->start_count, self->number + 1);
    if (!self->first.ptr)
        self->first = FUN_08aaab30(resource_manager(), "meshes/gadgets/race_kit/spawn_point_start_ldoor.model");
    if (!self->second.ptr)
        self->second = FUN_08aaab30(resource_manager(), "meshes/gadgets/race_kit/spawn_point_start_rdoor.model");
    FUN_08a3eaa4(self);
}
