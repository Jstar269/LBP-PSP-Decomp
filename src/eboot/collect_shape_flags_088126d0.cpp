/* LBPMATCH module=EBOOT.BIN start=0x088126d0 end=0x0881280c symbol=FUN_088126d0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entity_08805688.h"

/* Adds the flags of an object's first shape, or those of every member of a group. */
extern "C" unsigned FUN_088126d0(void *, SceneObject *entity, unsigned flags)
{
    if (entity->type == ENTITY_GROUP) {
        GroupObject *group = static_cast<GroupObject *>(entity);
        for (unsigned i = 0; i < group->count; ++i) {
            int id = group->ids[i];
            SceneObject *member = FUN_08a52bb8(FUN_08a50fbc(), &id);
            if (member->v44()) {
                SceneBody *body = member->v23();
                if (body)
                    flags |= shapeSpaces(body);
            }
        }
    } else {
        SceneBody *body = entity->v23();
        if (body)
            flags |= shapeSpaces(body);
    }
    return flags;
}
