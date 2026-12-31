#ifndef LBP_SOUND_CANDIDATES_0891B7E4_H
#define LBP_SOUND_CANDIDATES_0891B7E4_H
/* Spatial sound candidates, their two endpoints and the parameters used to rank them. */
#include "lbp/audio_manager_0891382c.h"
#include "lbp/thing_08a710e4.h"
#include "lbp/joint_pulse_08a0d7c0.h"

extern "C" int FUN_08915604(AudioManager *, float, float, float);
extern "C" int FUN_08913e8c(AudioManager *, float);

struct SoundOrigin_0891b7e4 : SceneObject {
    char pad_98[248];
    Joint *joint;
};
struct Candidate_0891b7e4 {
    SoundOrigin_0891b7e4 *origin;
    bool active, selected;
    int handle;
};
struct CandidateNode_0891b7e4 : ListLink {
    Candidate_0891b7e4 *entry;
};
struct SoundList_0891b7e4 {
    char pad_00[8];
    ListLink entries;
};
#endif
