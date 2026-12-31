/* LBPMATCH module=EBOOT.BIN start=0x08a521cc end=0x08a5225c symbol=FUN_08a521cc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/target_ids.h"

struct Attached_08a521cc : PA_08a35074 {
    char unk_98[636];
    int wanted_id;              /* +0x314 */
    PA_08a35074 *target;        /* +0x318 */

    bool is_attached() const
    {
        if (wanted_id == -1 && !target)
            return true;
        return target && wanted_id == target->unk_04;
    }
};

extern "C" void FUN_08a50450(Attached_08a521cc *thing);

/* Lets every object of type 13 whose target is not the wanted one look for it again. */
extern "C" void FUN_08a521cc(Global_08a50fbc *world)
{
    RbNode *end = &world->live.by_type[13].header;
    for (RbNode *node = world->live.by_type[13].header.left; node != end; node = FUN_08b898a0(node)) {
        Attached_08a521cc *thing = static_cast<Attached_08a521cc *>(static_cast<ThingMapNode *>(node)->value.second);
        if (!thing->is_attached())
            FUN_08a50450(thing);
    }
}
