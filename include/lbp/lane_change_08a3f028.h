#ifndef LBP_LANE_CHANGE_08A3F028_H
#define LBP_LANE_CHANGE_08A3F028_H
/* Scene object that transfers the player between collision spaces. */
#include "lbp/game_world_088fb9d0.h"
struct LaneChange_08a3f028 : SceneObject {
    char pad_98[448];
    int state;
};
extern "C" void FUN_08a3ed54(LaneChange_08a3f028 *, GameWorld *, V4 *);

inline bool atLane(float z, int lane)
{
    return __builtin_fabsf(z - FUN_089ece58(lane)) <= 0.000001f;
}
inline int depthLane(float z)
{
    int lane;
    if (atLane(z, 1))
        lane = 1;
    else if (atLane(z, 3))
        lane = 3;
    else
        lane = 5;
    return lane;
}
#endif
