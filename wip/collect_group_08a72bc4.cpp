/* LBPMATCH module=EBOOT.BIN start=0x08a72bc4 end=0x08a73240 symbol=FUN_08a72bc4 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/components_08a72aa8.h"

extern "C" void FUN_08a72bc4(Groups_08a72aa8 *self, Member_08a72aa8 *node, BodyGroup_08a72aa8 *group)
{
    if (node->group != -1 || (node->body->flags & 0x40))
        return;
    if (node->body->flags & 8)
        node->body->flags |= 0x20;
    group->add(node);
    node->group = self->count - 1;
    for (unsigned i = 0; i < node->count; ++i)
        FUN_08a72bc4(self, node->adjacent[i], group);
}

// 415/415 words. From +0xdc the inlined visits use different temporaries for group indices and the -1 test.
// Tried recursive member and free functions, inline append, condition shapes and several -O3 profiles. -O2 did not expand the same recursion.
// near miss from lane ad1229-p14 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 23 words differed in the lane
