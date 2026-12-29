/* LBPMATCH module=EBOOT.BIN start=0x089f8cc4 end=0x089f8df4 symbol=FUN_089f8cc4 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

extern "C" void FUN_08a03b0c(CollisionSpace *, CollisionShape *);

/* Takes a body's shapes out of all spaces and the body out of the list. */
extern "C" void FUN_089f8cc4(CollisionSystem *system, SceneBody *body)
{
    for (unsigned i = 0; i != system->bodyCount; ++i) {
        if (system->bodies[i] == body) {
            for (ListLink *it = body->shapes.head.next; it != &body->shapes.head; it = it->next) {
                CollisionShape *shape = static_cast<ShapeNode *>(it)->shape;
                for (unsigned j = 0; j < system->spaceCount; ++j)
                    if (shape->spaces & (1 << system->spaces[j]->index))
                        FUN_08a03b0c(system->spaces[j], shape);
            }
            system->bodies[i] = system->bodies[--system->bodyCount];
            system->bodies[system->bodyCount] = 0;
            return;
        }
    }
}
