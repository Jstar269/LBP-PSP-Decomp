#ifndef LBP_AXIS_PROJECTION_08A5D6B8_H
#define LBP_AXIS_PROJECTION_08A5D6B8_H
/* Project the player position along an axis from the reference object to the target. */
#include "lbp/game_world_088fb9d0.h"

struct AxisProjection_08a5d6b8 {
    char pad_00[616];
    SceneObject *reference;
    V4 unk_270;
    V4 fallback;
    V4 target;
};

extern "C" float FUN_08b842a8(float);
extern float DAT_08bdc3dc, DAT_08bdc3e0;
extern const float DAT_08bb3028;

VFPU_INLINE V4 normalizedAxis(V4 v, V4 threshold)
{
    V4 length2 = VFPU(vdot_t)(v, v);
    V4 unit = VFPU(vscl_q)(v, VFPU(vrsq_s)(length2));
    return VFPU(unless_gt_q)(unit, VFPU(vzero_q)(), length2, threshold);
}
#endif
