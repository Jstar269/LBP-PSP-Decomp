#ifndef LBP_GAIN_CURVE_088260EC_H
#define LBP_GAIN_CURVE_088260EC_H
/* A gain curve that goes over into a straight line between two points. */
struct GainKnee_088260ec {
  float gain, scale, range;
  float x0, x1; /* +12: the line's ends */
  float y0, y1; /* +20 */
};

struct GainKnees_088260ec {
  char pad_00[20];
  struct GainKnee_088260ec *curve_14; /* +20 */
  struct GainKnee_088260ec *curve_18; /* +24 */
};

float powf(float x, float y);

static inline float gain_curve(const struct GainKnee_088260ec *c, float x)
{
  float k = c->gain, s = c->scale;
  float t = x / c->range;
  return s * (1.0f / k * (k - t * k + 1.0f - powf((k + 1.0f) * (k + 1.0f) + k * -4.0f * t, 0.5f)));
}
#endif
