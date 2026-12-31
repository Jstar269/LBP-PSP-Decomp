/* LBPMATCH module=EBOOT.BIN start=0x08a51f14 end=0x08a51f94 symbol=FUN_08a51f14 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"

typedef IdMap_08a51dec<Template_08a51dec> TemplateMap;
/* std::pair<iterator, bool> */
struct Insertion_08a51f14 {
    TemplateMap::const_iterator first;
    bool second;
    Insertion_08a51f14(const TemplateMap::const_iterator &a, const bool &b) : first(a), second(b) {}
};
struct NewValue_08a51f14 : IdValue_08a51dec<Template_08a51dec> {
    NewValue_08a51f14(unsigned a, Template_08a51dec *b) { first = a; second = b; }
};
extern "C" Insertion_08a51f14 FUN_08a5175c(TemplateMap *, const NewValue_08a51f14 &);

static inline Insertion_08a51f14 insert(TemplateMap &map, const NewValue_08a51f14 &value)
{
    return FUN_08a5175c(&map, value);
}

extern "C" void FUN_08a51f14(Global_08a50fbc *self, unsigned id, Template_08a51dec *added)
{
    if (!self->use_pending)
        insert(self->templates, NewValue_08a51f14(id, added));
    else
        insert(self->staged_templates, NewValue_08a51f14(id, added));
}
