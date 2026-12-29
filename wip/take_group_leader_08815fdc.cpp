/* LBPMATCH module=EBOOT.BIN start=0x08815fdc end=0x08816124 symbol=FUN_08815fdc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/selection_0880ae20.h"

/* When the carried object belongs to a group, the group's leader is carried instead. */
extern "C" int FUN_08a34b44(SceneObject *entity);

extern "C" SceneObject *FUN_08815fdc(Selection *self)
{
    if (self->carried) {
        int id = FUN_08a34b44(self->carried);
        if (id != -1) {
            SceneObject *entity = FUN_08a52bb8(FUN_08a50fbc(), &id);
            if (entity && entity->type == ENTITY_GROUP) {
                GroupObject *group = static_cast<GroupObject *>(entity);
                for (unsigned i = 0; i < group->count; ++i) {
                    SceneObject *member = findObject(FUN_08a50fbc(), group->ids[i]);
                    switch (member->type) {
                    case 6: case 43: case 48: case 49: case 53: case 55:
                        self->carried = member;
                        self->carried_id.set(member);
                        break;
                    }
                }
            }
        }
    }
    return self->carried;
}

// NOT exact: 79/82 words, 40 in place (21 when aligned).
// The number of the group stands at sp+4 and that of the member at sp+0 in the original, the other way round here; and the block that notes the
// found member stands behind the loop there (it ends with a jump back to ++i), inside the loop here.
// Ruled out: the switch in the loop, the test of the six types as a member and as an inline function, a while and a for that end at once, findObject by value
// (both numbers then share sp+0), the group looked up in an inline function (19 aligned, 38 in place).
// near miss from lane ad1227-m13 (unreviewed)
