/* LBPMATCH module=EBOOT.BIN start=0x08a5822c end=0x08a582cc symbol=FUN_08a5822c lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: three locals (all loads before the stores). */
#include "lbp/vfpu.h"
#include "lbp/target_ids.h"

/* The kind with the type 15 (virtual table 0x08bc6398). */
struct Object_08a5822c : PA_08a35074 {
    Object_08a5822c() : PA_08a35074(15), unk_98(-1) {}
    virtual void v0();
    int unk_98;             /* an id */
    bool unk_9c;
    V4 unk_a0;
};

extern "C" {
void FUN_08a3543c(PA_08a35074 *to, const PA_08a35074 *from, const int *id);

/* A copy of an object under another id. */
Object_08a5822c *FUN_08a5822c(const Object_08a5822c *from, const int *id)
{
    Object_08a5822c *copy = new Object_08a5822c;
    FUN_08a3543c(copy, from, id);
    {
        FUN_08a9d390(from->unk_98);
    }
    int unk_98 = from->unk_98;
    bool unk_9c = from->unk_9c;
    V4 unk_a0 = from->unk_a0;
    copy->unk_98 = unk_98;
    copy->unk_a0 = unk_a0;
    copy->unk_9c = unk_9c;
    return copy;
}
}
