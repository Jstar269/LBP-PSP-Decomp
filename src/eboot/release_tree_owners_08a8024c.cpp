/* LBPMATCH module=EBOOT.BIN start=0x08a8024c end=0x08a802b8 symbol=FUN_08a8024c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */

#include "lbp/two_vptr_bases.h"

extern "C" void FUN_08a8010c(PA_08a35074 *, int);

extern "C" void FUN_08a8024c(int value)
{
    RbTree &tree = FUN_08a50fbc()->live.by_type[40];
    RbNode *end = &tree.header;
    RbNode *it = tree.header.left;
    for (; it != end; it = FUN_08b898a0(it)) {
        PA_08a35074 *owner = static_cast<ThingMapNode *>(it)->value.second;
        if (owner)
            FUN_08a8010c(owner, value);
    }
}
