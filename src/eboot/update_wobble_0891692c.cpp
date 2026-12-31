/* LBPMATCH module=EBOOT.BIN start=0x0891692c end=0x08916d28 symbol=FUN_0891692c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b17, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* How one value moves: four levels of it, and for each the speeds and the ranges of the random swing. */
struct WobbleShape_0891692c {
    short levels[4];
    int up[4];
    int down[4];
    short bounds[4];
    short wait_from[4];
    short wait_to[4];
    short swing_from[4];
    short swing_to[4];
    char unk_50[6];
    short channel;
    char unk_58[8];
};
struct Wobble_0891692c {
    int value;
    int target;
    int offset;
    char unk_0c[45];
    char side;
    char level;
    char unk_3b;
    int goal;
    unsigned long long due;
    int speed;
    char unk_4c[4];
};
struct WobbleShapes_0891692c {
    char unk_00[12];
    int count;
    char unk_10[4];
    WobbleShape_0891692c *shapes;
};
struct WobbleGroup_0891692c {
    WobbleShapes_0891692c *shapes;
    Wobble_0891692c *wobbles;
    char unk_08[8];
};
struct Wobbler_0891692c {
    virtual void unk_v0();
    virtual void unk_v1();
    virtual void unk_v2();
    virtual void unk_v3();
    virtual int random();
};
extern WobbleGroup_0891692c *DAT_08bef4b4;
extern unsigned long long DAT_08bef4c0;
extern "C" void FUN_089181c8(Wobbler_0891692c *, int channel, char level);

/* The first of the four levels that is not below the value. */
static inline int findLevel(const WobbleShape_0891692c &shape, int value)
{
    for (unsigned i = 0; i != 4; ++i)
        if (value <= shape.levels[i] << 16)
            return i;
    return 0;
}

static inline int findBound(const WobbleShape_0891692c &shape, int value)
{
    for (unsigned i = 0; i != 4; ++i)
        if (value <= shape.bounds[i] << 16)
            return i;
    return 0;
}

static inline int pickSwing(Wobbler_0891692c *self, const WobbleShape_0891692c &shape, int bound)
{
    int number = 0;
    if (shape.swing_to[bound] - shape.swing_from[bound] > 0)
        number = self->random() % (shape.swing_to[bound] - shape.swing_from[bound]);
    return number + shape.swing_from[bound];
}

static inline long long pickWait(Wobbler_0891692c *self, const WobbleShape_0891692c &shape, int bound)
{
    long long number = 0;
    if (shape.wait_to[bound] - shape.wait_from[bound] > 0)
        number = self->random() % (shape.wait_to[bound] - shape.wait_from[bound]);
    return number + shape.wait_from[bound];
}

extern "C" void FUN_0891692c(Wobbler_0891692c *self, int group, unsigned long long now)
{
    unsigned long long elapsed = now - DAT_08bef4c0;
    for (int i = 0; i < DAT_08bef4b4[group].shapes->count; ++i) {
        Wobble_0891692c &wobble = DAT_08bef4b4[group].wobbles[i];
        const WobbleShape_0891692c &shape = DAT_08bef4b4[group].shapes->shapes[i];
        int level = findLevel(shape, wobble.value);
        int value = wobble.value;
        int target = wobble.target;
        int rate = value < target ? shape.up[level] : shape.down[level];
        if (!rate) {
            wobble.value = target;
        } else {
            if (elapsed > 5000)
                elapsed = 5000;
            int step = rate * elapsed;
            if (target != value) {
                if (value < target) {
                    if (step < target - value)
                        wobble.value = value + step;
                    else
                        wobble.value = target;
                } else {
                    if (step < value - target)
                        wobble.value = value - step;
                    else
                        wobble.value = target;
                }
            }
        }
        if (wobble.due < now) {
            wobble.offset = wobble.goal;
            int bound = findBound(shape, wobble.value);
            wobble.side = !wobble.side;
            int goal = pickSwing(self, shape, bound) << 16;
            if (wobble.side == 1)
                wobble.goal = -goal;
            else
                wobble.goal = goal;
            long long wait = pickWait(self, shape, bound);
            wobble.due = now + wait;
            if (wait)
                wobble.speed = (wobble.side == 1 ? goal + wobble.offset : goal - wobble.offset) / wait;
            else
                wobble.speed = 0x1ff0000;
        } else if (!wobble.side) {
            wobble.offset += wobble.speed * elapsed;
            if (wobble.offset > 0x1ff0000)
                wobble.offset = 0x1ff0000;
        } else {
            wobble.offset -= wobble.speed * elapsed;
            if (wobble.offset < -0x1ff0000)
                wobble.offset = -0x1ff0000;
        }
        if (shape.channel > 0) {
            int output = wobble.value >> 18;
            if (wobble.level != output) {
                char next = output;
                FUN_089181c8(self, shape.channel, next);
                wobble.level = next;
            }
        }
    }
}
