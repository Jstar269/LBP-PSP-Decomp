/* LBPMATCH module=EBOOT.BIN start=0x08a718dc end=0x08a7194c symbol=FUN_08a718dc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/thing_08a710e4.h"

extern "C" void FUN_08a718dc(Thing *self)
{
    SceneBody *body = self->v23();
    for (ListLink *it = body->shapes.head.next; it != &body->shapes.head; it = it->next)
        static_cast<ShapeNode *>(it)->shape->flags |= 0x200;
    body->flags |= 0x200;
    self->body->flags |= 0x200;
}
