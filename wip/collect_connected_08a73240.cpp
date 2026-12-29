/* LBPMATCH module=EBOOT.BIN start=0x08a73240 end=0x08a73710 symbol=FUN_08a73240 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/components_08a72aa8.h"

struct Link_08a73240;
struct Links_08a73240 {
    char pad_00[8];
    unsigned count;
    Link_08a73240 **items;
};
struct Link_08a73240 {
    int unk_00;
    Links_08a73240 *links;
    bool visited;
};

extern "C" void FUN_08a73240(Groups_08a72aa8 *self, Link_08a73240 *node, Component_08a72aa8<Link_08a73240> *group)
{
    if (node->visited)
        return;
    node->visited = true;
    group->add(node);
    for (unsigned i = 0; i < node->links->count; ++i)
        FUN_08a73240(self, node->links->items[i], group);
}

// 315/308 words. The outer recursive visits diverge at +0x38 and add seven words, shifting the inner visits.
// Tried visited byte versus bool, alternate append order, helper and member forms and optimization profiles. Retained the bool version for the closer aligned traversal.
// near miss from lane ad1229-p14 (unreviewed)
