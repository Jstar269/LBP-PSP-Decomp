/* LBPMATCH module=EBOOT.BIN start=0x08a114cc end=0x08a115e0 symbol=FUN_08a114cc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
struct Row_08a114cc {
    int unk_00[6];
    float weight;
    float place;
    float speed;
};

struct Constraint_08a114cc {
    int unk_00;
    Row_08a114cc *first;
    Row_08a114cc *second;
    int unk_0c[23];
    float rest;
    float limit;
    float unk_70;
    float impulse;
    float unk_78;
};

inline const float &smaller(const float &a, const float &b) { return b < a ? b : a; }
inline const float &larger(const float &a, const float &b) { return a < b ? b : a; }
inline float clamp(float value, float low, float high) { return larger(low, smaller(value, high)); }

extern "C" void FUN_08a114cc(Constraint_08a114cc *self)
{
    Row_08a114cc *a = self->first;
    Row_08a114cc *b = self->second;
    if (a->weight + b->weight > 0.0f) {
        float error = b->place - a->place - self->rest;
        float speed = b->speed - a->speed;
        float old = self->impulse;
        float wanted = old - (speed + error * self->unk_70) * self->unk_78;
        self->impulse = clamp(wanted, -self->limit, self->limit);
        float change = self->impulse - old;
        a->speed -= change * a->weight;
        b->speed += change * b->weight;
    }
}
// near miss: 67/69 words, 50 differ. What differs: the clamp: retail copies the limit and negates it in place.
// Ruled out: references and values, five orders of minimum and maximum, 48 variants with a local limit.
// near miss from lane ad1227-m11 (unreviewed)
