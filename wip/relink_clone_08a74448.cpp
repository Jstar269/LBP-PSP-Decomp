/* LBPMATCH module=EBOOT.BIN start=0x08a74448 end=0x08a74610 symbol=FUN_08a74448 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/assembly_08a713fc.h"
#include "lbp/rd1c_rbtree.h"

/* From an object to its copy. */
struct CloneNode_08a74448 : RbNode {
    PA_08a35074 *original;
    PA_08a35074 *copy;
};
extern "C" {
    RbNode *FUN_08a051ec(RbTree *map, PA_08a35074 *const &key);
    void FUN_0880fa30(PtrList_08a636d0<PA_08a35074 *> *list, const PtrList_08a636d0<PA_08a35074 *> &from);
}
inline void relink(PA_08a35074 *&object, RbTree *clones)
{
    PA_08a35074 *original = object;
    RbNode *found = FUN_08a051ec(clones, original);
    if (&clones->header == found)
        object = 0;
    else
        object = static_cast<CloneNode_08a74448 *>(found)->copy;
}
inline bool isGrounded(Solid_08a713fc *solid)
{
    return solid->v37() == FUN_08a10f1c()->ground && (solid->v37()->flags & 64);
}

/* After a copy: the pointers to other objects become pointers to their copies. */
extern "C" void FUN_08a74448(Solid_08a713fc *self, RbTree *clones)
{
    PA_08a35074 *child;
    relink(self->parent, clones);
    PtrList_08a636d0<PA_08a35074 *> children;
    for (PtrList_08a636d0<PA_08a35074 *>::iterator it = self->children.begin(); it != self->children.end(); ++it) {
        PA_08a35074 *copy;
        child = *it;
    RbNode *found = FUN_08a051ec(clones, child);
        if (&clones->header == found)
            copy = 0;
        else
            copy = static_cast<CloneNode_08a74448 *>(found)->copy;
        children.push_back(copy);
    }
    FUN_0880fa30(&self->children, children);
    if (!isGrounded(self))
        self->body->owner = self;
    self->assembly->owner = self;
    isGrounded(self);
    self->assembly->body = self->body;
}

// 114/114 words, 23 differ, registers only: retail loads the first list node into s0 and copies it to v0, ours the other way round; s5, s6 and s7 follow.
// Ruled out: iterator by value, reversed comparison, end in a local, while loop, post-increment, a plain link pointer (95), the loop in the list's destructor reversed.
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 1 words differed in the lane
