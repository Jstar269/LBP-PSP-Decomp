/* LBPMATCH module=EBOOT.BIN start=0x08a51eb8 end=0x08a51f14 symbol=FUN_08a51eb8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"

typedef IdMap_08a51dec<Template_08a51dec> TemplateMap;
extern "C" TemplateMap::const_iterator FUN_08a51328(const TemplateMap *map, const unsigned &id);   /* std::map::find */
extern "C" void FUN_08a4afe4(Template_08a51dec *);

static inline TemplateMap::const_iterator find(const TemplateMap &map, const unsigned &id) { return FUN_08a51328(&map, id); }
static inline Template_08a51dec *findTemplate(const TemplateMap &map, const unsigned &id)
{
    TemplateMap::const_iterator it = find(map, id);
    return it == map.end() ? 0 : it->second;
}

extern "C" void FUN_08a51eb8(const Global_08a50fbc *self, unsigned id)
{
    if (id != 0xffffffffu) {
        Template_08a51dec *found = findTemplate(self->templates, id);
        if (found)
            FUN_08a4afe4(found);
    }
}
