/* LBPMATCH module=EBOOT.BIN start=0x08a8a3b0 end=0x08a8a61c symbol=FUN_08a8a3b0 lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); draft, NEVER COMPILED, NOT exact; names and types await human review. */
#include "lbp/id_group_08a6e6a4.h"
#include "lbp/resource_slot.h"

struct Point_08a8a3b0 {
    float v[4];
};
extern "C" {
    extern Point_08a8a3b0 DAT_08bf7530[4];
    extern Point_08a8a3b0 DAT_08bf7570[4];
}
struct Post_08a8a3b0 : PA_08a35074 {
    char unk_98[232];
    const Point_08a8a3b0 *points;
    short count;
};
/* A race gate: a post on each side and the two models of its arch. */
struct Gate_08a8a3b0 : PA_08a35074 {
    int unk_98;
    int unk_9c;
    char unk_a0[20];
    NamedId_08a6e6a4 first_post;
    NamedId_08a6e6a4 second_post;
    ResourceSlot first_model;
    ResourceSlot second_model;
};

/* Loads the arch and finds the posts among the members of the gate's group. */
extern "C" void FUN_08a8a3b0(Gate_08a8a3b0 *self)
{
    self->first_model = ResourceSlot(FUN_08aaab30(DAT_08be84a8, "meshes/gadgets/race_kit/gatea.model"));
    self->second_model = ResourceSlot(FUN_08aaab30(DAT_08be84a8, "meshes/gadgets/race_kit/gateb.model"));
    Group_08a6e6a4 *group = static_cast<Group_08a6e6a4 *>(FUN_08a52bb8(FUN_08a50fbc(), self->target_id));
    unsigned count = group->count;
    for (unsigned i = 0; i < count; ++i) {
        NamedId_08a6e6a4 id = group->members[i];
        Post_08a8a3b0 *post = static_cast<Post_08a8a3b0 *>(FUN_08a52bb8(FUN_08a50fbc(), id));
        if (post->kind == 31) {
            self->first_post = id;
        } else if (post->kind == 36) {
            self->second_post = id;
            if (self->kind == 49) {
                post->count = 4;
                post->points = DAT_08bf7570;
            } else {
                post->count = 4;
                post->points = DAT_08bf7530;
            }
        }
    }
    self->v30();
    self->unk_9c = 0;
    self->v61(1.57079637f);
}

// Its loop has the shape of the one in 0x08a701d4 (left with beq count,i).
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
