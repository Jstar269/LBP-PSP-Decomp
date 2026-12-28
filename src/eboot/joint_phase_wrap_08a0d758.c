/* LBPMATCH module=EBOOT.BIN start=0x08a0d758 end=0x08a0d7c0 symbol=FUN_08a0d758 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-30hz-readers, Sonnet 5.5); exact match verified; names and types await human review. */
extern float floorf(float x);
typedef struct JointPhase {
    char pad0[4];
    float on_time;
    float off_time;
    char pad1[16];
    float phase;
} JointPhase;
void FUN_08a0d758(float shift, JointPhase *jp)
{
    float period = jp->on_time + jp->off_time;
    float result = 0.0f;
    float t = jp->phase + shift;
    if (period != 0.0f) {
        result = t - period * floorf(t / period);
    }
    jp->phase = result;
}
