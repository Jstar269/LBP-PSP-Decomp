/* LBPMATCH module=EBOOT.BIN start=0x08a89168 end=0x08a892a0 symbol=FUN_08a89168 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/vfpu_words_08a095dc.h"

struct Link_08a89168 {
    char pad_00[32];
    float angle;
};

struct Contact_08a89168 {
    char pad_00[4];
    Link_08a89168 *a, *b;
    char pad_0c[88];
    union {
        unsigned flags;
        struct {
            unsigned unk_64_0 : 4;
            unsigned resting : 1;
        };
    };

    int rests() const { return (flags >> 4) & 1; }
};

struct Player_08a89168 {
    char pad_00[128];
    V4 position;
};

struct Sticky_08a89168 {
    char pad_00[128];
    V4 position;
    char pad_90[256];
    Contact_08a89168 *contact;
    char pad_194[40];
    unsigned char playing;
    char pad_1bd[3];
    int sound;
    short frames;
};

static VFPU_INLINE float lengthSquared(V4 v)
{
    return value(VFPU(vdot_p)(v, v));
}

static inline bool nearer(V4 a, V4 b, const float &reach)
{
    return lengthSquared(point2(sub2(b, a))) < reach;
}

extern "C" {
extern Player_08a89168 *DAT_08bf7304;
void FUN_08a3fad0(float, Sticky_08a89168 *);
void *FUN_08a50fbc();
void FUN_08a8897c(float, Sticky_08a89168 *, V4);
void *FUN_08914a7c();
void FUN_08913e58(void *, int);

void FUN_08a89168(float step, Sticky_08a89168 *self)
{
    FUN_08a3fad0(step, self);
    V4 position = self->position;
    unsigned resting = 1;
    if (self->contact)
        resting = self->contact->resting;
    if (!resting) {
        FUN_08a50fbc();
        V4 here = point2(position);
        V4 away = point2(sub2(point2(DAT_08bf7304->position), here));
        if (lengthSquared(away) < 4.0f) {
            float turn = self->contact->b->angle - self->contact->a->angle;
            if (0.05f < __builtin_fabsf(turn)) {
                FUN_08a8897c(turn, self, position);
                self->frames = 0;
                return;
            }
        }
    }
    if (self->playing) {
        if (self->frames < 5) {
            self->frames++;
        } else {
            FUN_08913e58(FUN_08914a7c(), self->sound);
            self->playing = 0;
        }
    }
}
}
// differs: only the place of lui+lwc1 of 4.0f (retail: before the vector subtraction).
// ruled out: a named reach, a reference parameter, an extern constant, the reversed comparison, reach * reach.
// near miss from lane ad1229-v15 (unreviewed)
