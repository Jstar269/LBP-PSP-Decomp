/* LBPMATCH module=EBOOT.BIN start=0x088258d0 end=0x08825948 symbol=FUN_088258d0 lang=c99 cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
float powf(float x, float y);
struct LogCurve { float base; float scale; };
struct LogCurveOwner { char pad[24]; struct LogCurve *curve; };

float FUN_088258d0(struct LogCurveOwner *o, float x)
{
    struct LogCurve *c = o->curve;
    float base = c->base;
    return (powf(3.0f, (powf(base, x * c->scale) - 1.0f) / (base - 1.0f) / 0.08f) - 1.0f) * 7.30400006e-06f;
}
