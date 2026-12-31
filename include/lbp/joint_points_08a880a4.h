#ifndef LBP_JOINT_POINTS_08A880A4_H
#define LBP_JOINT_POINTS_08A880A4_H
/* Endpoints of a sound-producing joint in world space and their distance to the player. */
#include "lbp/linked_params_08a8cdf4.h"
#include "lbp/game_world_088fb9d0.h"

extern "C" void FUN_08a3fad0(Linked_08a8cdf4 *, float);
extern "C" V4 FUN_0890abcc(const V4 *);

inline bool enabled(const Joint &joint) { return !joint.unk_64_4; }

inline V4 worldPoint(const Body_08a0febc *body, V4 local)
{
    const M4 &matrix = body->matrix.m;
    V4 point = FUN_0890abcc(&local);
    return point2(VFPU(vhtfm4_q)(matrix, point));
}

inline float distanceSquared(V4 a, V4 b)
{
    V4 delta = point2(sub2(a, b));
    return value(VFPU(vdot_p)(delta, delta));
}

inline V4 midpoint(V4 a, V4 b)
{
    V4 two = VFPU(splat)(scalar(2.0f));
    V4 sum = point2(add2(b, a));
    return point2(VFPU(vdiv_lanes_p)(sum, sum, two));
}
#endif
