/* LBPMATCH module=EBOOT.BIN start=0x0882627c end=0x08826310 symbol=FUN_0882627c lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
float powf(float x, float y);
struct GainCurve { float gain; float scale; float range; };
struct GainCurveOwner { char pad[24]; struct GainCurve *curve; };

float FUN_0882627c(struct GainCurveOwner *o, float x)
{
    struct GainCurve *c = o->curve;
    float k = c->gain, s = c->scale;
    float t = x / c->range;
    return s * (1.0f / k * (k - t * k + 1.0f - powf((k + 1.0f) * (k + 1.0f) + k * -4.0f * t, 0.5f)));
}
