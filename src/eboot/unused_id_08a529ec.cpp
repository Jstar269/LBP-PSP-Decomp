/* LBPMATCH module=EBOOT.BIN start=0x08a529ec end=0x08a52a88 symbol=FUN_08a529ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"

extern "C" int sceKernelGetSystemTimeLow();
extern "C" ThingMapNode *FUN_08a51234(ThingMap *map, const unsigned *id);    /* std::map::find */

static inline PA_08a35074 *find(ThingMap &map, unsigned id)
{
    ThingMapIterator found(FUN_08a51234(&map, &id));
    return found != map.end() ? found->thing : 0;
}

/* An id from the clock that no object has yet. */
extern "C" int FUN_08a529ec(Global_08a50fbc *world)
{
    int id = sceKernelGetSystemTimeLow();
    while (find(world->map_c44, id) || id == -1)
        id = sceKernelGetSystemTimeLow();
    return id;
}
