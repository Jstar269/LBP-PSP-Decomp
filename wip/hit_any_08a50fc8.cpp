/* LBPMATCH module=EBOOT.BIN start=0x08a50fc8 end=0x08a51078 symbol=FUN_08a50fc8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v08, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"
#include "lbp/rbnode.h"

struct SceneHit { char pad_00[112]; SceneObject *thing; };
struct ThingNode { RbKeyNode keyed; SceneObject *thing; };
struct ThingMap { unsigned unk_00; RbNode end; };

extern "C" {
RbNode *FUN_08b898a0(RbNode *node);

bool FUN_08a50fc8(ThingMap *map, SceneHit *hit, V4 from, V4 to)
{
    bool found = false;
    for (RbNode *it = map->end.left; it != &map->end; it = FUN_08b898a0(it)) {
        SceneObject *thing = ((ThingNode *)it)->thing;
        if (thing->v35(hit, from, to)) {
            found = true;
            hit->thing = thing;
        }
    }
    return found;
}
}
// Near miss: 1 words differ in place.
// Only the order of the two operands of the loop test differs: retail `bne v0,s3`, ours `bne s3,v0`.
// Tried: test written both ways, for, do/while, assignment in the test, end() read again each time, iterator class, inline compare functions.
// near miss from lane ad1229-v08 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 1 words differed in the lane
