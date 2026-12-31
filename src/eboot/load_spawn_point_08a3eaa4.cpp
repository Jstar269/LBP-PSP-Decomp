/* LBPMATCH module=EBOOT.BIN start=0x08a3eaa4 end=0x08a3ec58 symbol=FUN_08a3eaa4 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b23, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/named_field_buffer.h"
#include "lbp/resource_clone.h"

inline void *&resource_manager()
{
    static void *manager;
    return manager;
}

extern "C" void FUN_08a3eaa4(ResourceClone *self)
{
    FUN_08a6b5c4(self);
    void *model = self->v25();
    self->kind = FUN_08a1d1bc(model, FUN_08a9d790(StrBuf_NamedField("SwitchStateShape")));
    if (!self->first.ptr)
        self->first = FUN_08aaab30(resource_manager(), "meshes/gadgets/race_kit/spawn_point_ldoor.model");
    if (!self->second.ptr)
        self->second = FUN_08aaab30(resource_manager(), "meshes/gadgets/race_kit/spawn_point_rdoor.model");
}
