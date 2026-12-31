/* LBPMATCH module=EBOOT.BIN start=0x08a53984 end=0x08a53a48 symbol=FUN_08a53984 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"

typedef IdMap_08a51dec<Template_08a51dec> TemplateMap;
extern "C" void FUN_08a53454(RbTree *, RbNode *);

extern "C" void FUN_08a53984(Global_08a50fbc *self)
{
    TemplateMap &map = self->staged_templates;
    for (TemplateMap::const_iterator it = map.begin(); it != map.end(); ++it)
        delete it->second;
    map.clear<FUN_08a53454>();
}
