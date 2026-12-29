/* LBPMATCH module=EBOOT.BIN start=0x08914ae4 end=0x08914c70 symbol=FUN_08914ae4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/audio_manager_0891382c.h"
#include "lbp/rd4d_obj_a96c.h"

extern "C" {
    unsigned char FUN_08918920(int player);
    void FUN_08918928(int player);
    void FUN_08ad03c0(int channel, int volume);
    void FUN_08918a74(int player, const char *path, int gain, float start);
    Rd4dObjA96c *FUN_0895a96c();
    void FUN_08918a18(int player);
}

extern "C" void FUN_08914ae4(AudioManager *audio, int track, MusicList_0891382c *list, bool fade, int gain)
{
    if (FUN_08918920(audio->player) && FUN_08918920(audio->player) && audio->state) {
        if (!fade) {
            FUN_08918928(audio->player);
            audio->state = 7;
        } else {
            audio->state = 6;
        }
    }
    if (audio->state == 0) {
        audio->volume = audio->settings->volume;
        FUN_08ad03c0(1, audio->volume);
        float start = 0.0f;
        if (track)
            start = list->track->ends[track - 1] / 44100;
        FUN_08918a74(audio->player, list->track->name, gain, start);
        audio->state = 1;
        if (FUN_0895a96c()->unk_50)
            FUN_08918a18(audio->player);
    } else {
        audio->wanted_track = track;
        audio->wanted_list = list;
        audio->wanted_gain = gain;
    }
}
// One branch: retail's third condition jumps to the state test with an empty delay slot (beqz, nop), here the branch goes
// one instruction further with the load in its slot. Ruled out: nested ifs, a bool for the condition, both polarities of the
// second test, an early return.
// near miss from lane ad1227-m16 (unreviewed)
