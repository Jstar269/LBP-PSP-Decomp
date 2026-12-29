/* LBPMATCH module=EBOOT.BIN start=0x08a0a754 end=0x08a0a8ec symbol=FUN_08a0a754 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/physics_joint_08a0a754.h"

extern "C" void FUN_08a08e5c(Joint_08a0a754 *self, RbTree *copies, int unk_2, int unk_3);

/* Points a copied joint at the copies of its drive and owners (none when they were not copied) and adds it to the world. */
extern "C" void FUN_08a0a754(Joint_08a0a754 *self, RbTree *copies, int unk_2, int unk_3)
{
    void *second, *first, *drive;
    RbNode *found;

    drive = self->drive;
    found = FUN_08a051ec(copies, &drive);
    if (found != &copies->header)
        self->drive = static_cast<JointDrive_08a3fb20 *>(static_cast<CopyNode_08a0a754 *>(found)->copy);
    else
        self->drive = 0;
    first = self->owners[0];
    found = FUN_08a051ec(copies, &first);
    if (found != &copies->header)
        self->owners[0] = static_cast<JointOwner_08a0a754 *>(static_cast<CopyNode_08a0a754 *>(found)->copy);
    else
        self->owners[0] = 0;
    second = self->owners[1];
    found = FUN_08a051ec(copies, &second);
    if (found != &copies->header)
        self->owners[1] = static_cast<JointOwner_08a0a754 *>(static_cast<CopyNode_08a0a754 *>(found)->copy);
    else
        self->owners[1] = 0;
    self->body_a = self->owners[0]->body;
    self->body_b = self->owners[1]->body;
    FUN_08a08e5c(self, copies, unk_2, unk_3);
    FUN_08a11e24(FUN_08a10f1c(), self);
}
// Differs: the first two compares have their operands swapped, and the third block shares its store with the else path where retail stores twice.
// Ruled out: one variable per lookup, the key declaration orders, ternaries.
// near miss from lane ad1227-b04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 68 words differed in the lane
