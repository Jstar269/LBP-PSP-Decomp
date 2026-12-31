#ifndef LBP_TRIGGER_SOUND_08A607C0_H
#define LBP_TRIGGER_SOUND_08A607C0_H
/* A scene trigger that plays a positioned sound and submits a transform. */
#include "lbp/scene_object_08a31c54.h"
#include "lbp/audio_manager_0891382c.h"

struct SoundTrigger_08a607c0 : SceneObject {
    char pad_98[436];
    bool fired;
    float unk_250, unk_254;
};

struct Table_08a27584;
extern Table_08a27584 *DAT_08bef190;
extern int DAT_08bef404;
extern "C" {
void FUN_089fa608(CollisionSystem *, float, float, V4);
int FUN_089156b8(AudioManager *, float, float, float);
int FUN_08913e8c(AudioManager *, float);
void FUN_08a27584(Table_08a27584 *, M4 *, int, int);
void FUN_08a99ea4(SceneObject *, float);
}
#endif
