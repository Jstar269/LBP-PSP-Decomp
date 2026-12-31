/* LBPMATCH module=EBOOT.BIN start=0x08a74afc end=0x08a74cb0 symbol=FUN_08a74afc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/body_group_08a740d4.h"

extern "C" void FUN_08a06260(Body_08a740d4 *);

extern "C" GroupList_08a740d4 *FUN_08a74afc(GroupList_08a740d4 *out, GroupObject_08a740d4 *self, bool update)
{
    out->init();
    GroupList_08a740d4 *children = &self->children;
    for (ChildIterator_08a740d4 it = children->begin(); it != children->end(); ++it) {
        GroupObject_08a740d4 *child = *it;
        if (!(child->getLink()->flags & 0x40))
            FUN_08a72118(child, update);
        child->parent = 0;
        out->pushBack(child);
        if (child->getBody()->unk_b8 != -1) {
            Body_08a740d4 *body = child->getBody();
            for (ListLink *part = body->parts.next; part != &body->parts; part = part->next)
                static_cast<BodyNode_08a740d4 *>(part)->part->unk_dc = -1;
            body->unk_b8 = -1;
            FUN_08a06260(body);
        }
    }
    if (!self->parent)
        FUN_08a72118(self, update);
    ListLink *node = children->head.next;
    if (!children->empty()) {
        do {
            ListLink *next = node->next;
            FUN_08adbc24(DAT_08be84a0, node, sizeof(GroupNode_08a740d4));
            node = next;
        } while (node != &children->head);
    }
    children->head.next = &children->head;
    children->head.prev = &children->head;
    return out;
}
