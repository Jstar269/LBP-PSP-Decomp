/* LBPMATCH module=EBOOT.BIN start=0x08a3b778 end=0x08a3b7dc symbol=FUN_08a3b778 lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/target_ids.h"

struct KindPart_08a3b778 : PA_08a35074 {
    int kind;

    bool is(int other) const { return other == kind; }
};

/* The first part of the given kind, or none. */
extern "C" KindPart_08a3b778 *FUN_08a3b778(int kind)
{
    Global_08a50fbc *world = FUN_08a50fbc();
    RbNode *node = world->live.by_type[8].header.left;
    if (node != &world->live.by_type[8].header) {
        do {
            KindPart_08a3b778 *part = static_cast<KindPart_08a3b778 *>(static_cast<ThingMapNode *>(node)->value.second);
            if (part->is(kind))
                return part;
            node = FUN_08b898a0(node);
        } while (node != &world->live.by_type[8].header);
    }
    return 0;
}
