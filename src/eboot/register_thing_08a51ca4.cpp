/* LBPMATCH module=EBOOT.BIN start=0x08a51ca4 end=0x08a51d20 symbol=FUN_08a51ca4 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/target_ids.h"

extern "C" PA_08a35074 *&FUN_0880f178(ThingMap *map, const unsigned &id);      /* std::map::operator[] */

/* Enters an object under its id, in the map of all and in the one of its type. */
extern "C" void FUN_08a51ca4(Global_08a50fbc *world, PA_08a35074 *thing)
{
    ThingMap *by_id = &world->live.by_id;
    ThingMap *by_type = world->live.by_type;
    if (world->use_pending) {
        by_id = &world->pending.by_id;
        by_type = world->pending.by_type;
    }
    FUN_0880f178(by_id, thing->unk_04) = thing;
    FUN_0880f178(&by_type[thing->type], thing->unk_04) = thing;
}
