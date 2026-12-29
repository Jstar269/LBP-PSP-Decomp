/* LBPMATCH module=EBOOT.BIN start=0x08825584 end=0x088256ac symbol=FUN_08825584 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Where a value lies on a logarithmic scale of whole steps. */
struct Scale_08825584 {
    float steps;
    float range;
    float limit;
};
struct Owner_08825584 {
    char unk_00[20];
    Scale_08825584 *scale;
};
extern "C" float logf(float);

extern "C" float FUN_08825584(Owner_08825584 *self, float value)
{
    Scale_08825584 *scale = self->scale;
    float range = scale->range;
    float steps = (unsigned)scale->steps;
    float step = (unsigned)(value / scale->limit * (steps - 1.0f) + 1.0f);
    return range * (logf(step) / logf(steps));
}
