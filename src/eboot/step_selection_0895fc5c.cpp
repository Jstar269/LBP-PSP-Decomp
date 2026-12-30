/* LBPMATCH module=EBOOT.BIN start=0x0895fc5c end=0x0895fe64 symbol=FUN_0895fc5c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/selection_animation_08960ad0.h"

extern "C" {
    bool FUN_08a2e74c(Playback_08960ad0 *);
    void FUN_08a2ff9c(float, float, Playback_08960ad0 *, unsigned, int);
    void FUN_08a2f27c(float, Playback_08960ad0 *);
    void FUN_08a1d7d0(void *);
    void *FUN_088d753c(SelectionManager *, int);
    void FUN_088d95b0(float, SelectionManager *, int, void *);
    void FUN_0895eb04(SelectionAnimation_08960ad0 *, unsigned);
    void FUN_0895f2b8(SelectionAnimation_08960ad0 *, bool, bool);
}

extern "C" void FUN_0895fc5c(float dt, SelectionAnimation_08960ad0 *anim)
{
    if (!anim->playback)
        return;
    bool advance = false;
    bool update = true;
    if (FUN_08a2e74c(anim->playback)) {
        float blend = 0.0f;
        update = false;
        if (anim->restart && !anim->second) {
            blend = 1.0f;
            update = true;
        } else if (!anim->restart && anim->second && anim->continuing()) {
            update = true;
            DAT_08beed14->unk_256 = 0;
        }
        if (!anim->second) {
            if (anim->playback) {
                anim->playback->value = anim->value;
                FUN_08a2ff9c(0.0f, blend, anim->playback, anim->tracks[anim->index].id, 0);
            }
            anim->ready = true;
        } else if (anim->continuing()) {
            advance = true;
        } else {
            anim->mode = 0;
        }
        anim->second = !anim->second;
    }
    if (update) {
        SelectionControl_08960ad0 *control = DAT_08beed14->animation;
        if (control) {
            if (control->state()->count > 0) {
                FUN_08a2f27c(dt, anim->playback);
                FUN_08a1d7d0(control->unk_9c);
            }
            for (int i = 0; i != 4; ++i) {
                void *track = FUN_088d753c(DAT_08beed14, i);
                FUN_088d95b0(anim->weights[i], DAT_08beed14, i, track);
            }
        }
    }
    if (advance || anim->restart) {
        FUN_0895eb04(anim, anim->id);
        FUN_0895f2b8(anim, true, true);
    }
}
