/* LBPMATCH module=EBOOT.BIN start=0x0883c270 end=0x0883c3b4 symbol=FUN_0883c270 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
#include "lbp/request_tree_owners.h"
struct Resource_0883c270 : RbNode { unsigned key; void *value; };
struct Element_0883c270 { char data[28]; };
struct Owner_0883c270 {
    Element_0883c270 *begin, *end;
    char unk_08[12];
    Element_0883c270 objects[3];
    char unk_68[60];
    RequestIndex index;
    char unk_bc[36];
    void *buffers[3];
};
extern "C" void FUN_0883c080(RequestIndex *, RbNode *);
extern "C" void FUN_088050b8(void *);
extern "C" void FUN_08921a38(Element_0883c270 *);
extern "C" void FUN_08840ae8(Element_0883c270 *);
extern "C" void FUN_08a9e0cc(void *);

extern "C" void FUN_0883c270(Owner_0883c270 *owner)
{
    if (owner->buffers[0]) FUN_08a9e0c4(owner->buffers[0]);
    if (owner->buffers[1]) FUN_08a9e0c4(owner->buffers[1]);
    if (owner->buffers[2]) FUN_08a9e0c4(owner->buffers[2]);
    RequestIndex *tree = &owner->index;
    for (RbNode *node = tree->header.parent; node; ) {
        FUN_0883c080(tree, node->right);
        RbNode *left = node->left;
        Resource_0883c270 *entry = static_cast<Resource_0883c270 *>(node);
        if (entry->value) FUN_088050b8(entry->value);
        freeTreeNode(entry, sizeof(*entry));
        node = left;
    }
    FUN_08921a38(&owner->objects[2]);
    Element_0883c270 *first = owner->objects;
    FUN_08921a38(first + 1);
    FUN_08921a38(first);
    Element_0883c270 *it = owner->begin;
    Element_0883c270 *end = owner->end;
    for (; it != end; ++it)
        FUN_08840ae8(it);
    if (owner->begin) FUN_08a9e0cc(owner->begin);
}
