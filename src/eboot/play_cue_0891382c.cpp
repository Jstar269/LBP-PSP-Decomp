/* LBPMATCH module=EBOOT.BIN start=0x0891382c end=0x08913920 symbol=FUN_0891382c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"

struct Sound_0891382c {
    char unk_00[12];
    int id;
};
struct Vibration_0891382c {
    char unk_00[24];
    bool enabled;
};
extern Vibration_0891382c *DAT_08be8480;
extern "C" void FUN_08acc89c(int strength);

extern "C" void FUN_0891382c(SoundCue *cue)
{
    if (!cue->playing && cue->resources.next != &cue->resources) {
        ResourceSlot resource(static_cast<CueResourceNode *>(cue->resources.next)->resource.ptr);
        if (resource.ptr) {
            Sound_0891382c *sound = static_cast<Sound_0891382c *>(resource.ptr->payload);
            if (sound) {
                int id = sound->id;
                cue->handle = FUN_08913dd8(FUN_08914a7c(), 0, id, 0, 0, 0, cue->gain, 0);
                cue->playing = true;
                if (DAT_08be8480 && DAT_08be8480->enabled)
                    FUN_08acc89c(0x2000);
            }
        }
    }
}
