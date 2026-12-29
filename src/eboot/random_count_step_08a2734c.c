/* LBPMATCH module=EBOOT.BIN start=0x08a2734c end=0x08a274d8 symbol=FUN_08a2734c lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Entry_08a27218;
struct CountRange_08a2734c {
    float start, start_spread;
    float rate, rate_spread;
};
struct CountSource_08a2734c {
    char unk_00[64];
    float time;
    float pending;                  /* the count not handed on yet, with its fraction */
    struct CountRange_08a2734c *range;
    struct Entry_08a27218 *entry;
};
extern unsigned int DAT_08bdc48c;
extern int FUN_08a28a28(struct Entry_08a27218 *entry, int value);
extern void FUN_08a26fdc(void *out, struct CountRange_08a2734c *range, struct Entry_08a27218 *entry, int value);

static inline float randomSigned(void)
{
    unsigned int r;
    float f;
    DAT_08bdc48c = DAT_08bdc48c * 0x41c64e6du + 0x3039u;
    r = ((DAT_08bdc48c & 0x7fffffffu) >> 2) & 0x7fffu;
    f = (float)r * 3.05175781e-05f;
    return (f + f) - 1.0f;
}

void FUN_08a2734c(struct CountSource_08a2734c *self, float dt)
{
    float r = randomSigned();
    int whole;
    int count;

    if (self->time == 0.0f)
        self->pending += self->range->start + r * self->range->start_spread;
    else
        self->pending += dt * (self->range->rate + r * self->range->rate_spread);
    whole = (int)self->pending;
    count = FUN_08a28a28(self->entry, whole);
    FUN_08a26fdc(self, self->range, self->entry, count);
    self->pending -= (float)whole;
    self->time += dt;
}
