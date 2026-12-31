/* LBPMATCH module=EBOOT.BIN start=0x08a5225c end=0x08a52304 symbol=FUN_08a5225c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/target_ids.h"

extern const int DAT_08bdc3c0[7];       /* the types, in the order in which they are called */

extern "C" void FUN_08a5225c(Global_08a50fbc *world)
{
    for (int i = 0; i < 7; ++i) {
        ThingMap &things = world->live.by_type[DAT_08bdc3c0[i]];
        for (RbNode *node = things.header.left; node != &things.header; node = FUN_08b898a0(node))
            static_cast<ThingMapNode *>(node)->value.second->drive_targets();
    }
}
