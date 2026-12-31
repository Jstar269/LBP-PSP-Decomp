/* LBPMATCH module=EBOOT.BIN start=0x08a529ec end=0x08a52a88 symbol=FUN_08a529ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"

extern "C" int sceKernelGetSystemTimeLow();
typedef IdMap_08a51dec<Template_08a51dec> TemplateMap;
extern "C" TemplateMap::Node *FUN_08a51234(TemplateMap *map, const unsigned *id);

static inline Template_08a51dec *find(TemplateMap &map, unsigned id)
{
    TemplateMap::iterator found(FUN_08a51234(&map, &id));
    return found != map.end() ? found->second : 0;
}

/* An id from the clock that no object has yet. */
extern "C" int FUN_08a529ec(Global_08a50fbc *world)
{
    int id = sceKernelGetSystemTimeLow();
    while (find(world->templates, id) || id == -1)
        id = sceKernelGetSystemTimeLow();
    return id;
}
