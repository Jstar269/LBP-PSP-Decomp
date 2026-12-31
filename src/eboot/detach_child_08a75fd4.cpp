/* LBPMATCH module=EBOOT.BIN start=0x08a75fd4 end=0x08a76154 symbol=FUN_08a75fd4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/body_group_08a740d4.h"

extern "C" void FUN_08a71bb4(GroupObject_08a740d4 *, GroupObject_08a740d4 *);
extern "C" void FUN_08a755f4(GroupObject_08a740d4 *, GroupObject_08a740d4 *);
extern "C" void FUN_08a04d60(Body_08a740d4 *);

extern "C" void FUN_08a75fd4(GroupObject_08a740d4 *self, bool transfer)
{
    GroupObject_08a740d4 *other;
    GroupObject_08a740d4 *root;
    GroupObject_08a740d4 *child;
    if (self->parent) {
        root = self->parent;
        child = self;
        other = root;
    } else if (self->children.size()) {
        root = self;
        child = self;
        other = *self->children.begin();
    } else {
        // Retail clears all three pointers here and still calls getLink below.
        root = 0;
        child = 0;
        other = 0;
    }
    if (!(root->getLink()->flags & 0x40))
        FUN_08a72118(root, true);
    if (transfer) {
        FUN_08a753c4(root, child, other);
        FUN_08a71bb4(root, child);
    } else {
        FUN_08a755f4(root, child);
    }
    FUN_088121cc(child);
    FUN_088121cc(other);
    FUN_08a04d60(other->getBody());
    FUN_08a04d60(child->getBody());
}
