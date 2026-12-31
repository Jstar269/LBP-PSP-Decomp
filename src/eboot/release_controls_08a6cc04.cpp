/* LBPMATCH module=EBOOT.BIN start=0x08a6cc04 end=0x08a6cc70 symbol=FUN_08a6cc04 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); revised in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"
#include "lbp/target_ids.h"

struct Controlled_08a6cc04 : PA_08a35074 {
    char unk_98[536];
    bool active;
    char unk_2b1;
    bool pending;
};
extern "C" {
    void FUN_08913cf8(AudioManager *, bool);
}

extern "C" void FUN_08a6cc04()
{
    Global_08a50fbc *world = FUN_08a50fbc();
    RbNode *end = &world->live.by_type[34].header;
    for (RbNode *it = world->live.by_type[34].header.left; it != end; it = FUN_08b898a0(it)) {
        Controlled_08a6cc04 *item = static_cast<Controlled_08a6cc04 *>(static_cast<ThingMapNode *>(it)->value.second);
        item->active = false;
        item->pending = false;
    }
    FUN_08913cf8(FUN_08914a7c(), true);
    FUN_08914a7c()->wanted_list = 0;
}
