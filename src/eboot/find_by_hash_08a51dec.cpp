/* LBPMATCH module=EBOOT.BIN start=0x08a51dec end=0x08a51e74 symbol=FUN_08a51dec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/global_08a50fbc.h"

extern "C" int memcmp(const void *, const void *, unsigned);

extern "C" int FUN_08a51dec(const Global_08a50fbc *self, const unsigned char *hash)
{
    typedef IdMap_08a51dec<Template_08a51dec>::const_iterator Iterator;
    for (Iterator it = self->templates.begin(), last = self->templates.end(); it != last; ++it)
        if (memcmp(hash, it->second->hash, sizeof(it->second->hash)) == 0)
            return it->first;
    return -1;
}
