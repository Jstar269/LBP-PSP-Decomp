/* LBPMATCH module=EBOOT.BIN start=0x08a32f3c end=0x08a33068 symbol=FUN_08a32f3c lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }
#include "lbp/vfpu_words_08a095dc.h"
#include "lbp/anchor_08a39734.h"

struct SoundBank_08a32f3c {
    char pad_00[12];
    int handle;
};

struct SoundSource_08a32f3c {
    char pad_00[168];
    SoundBank_08a32f3c *bank;
};

struct SoundRequest_08a32f3c {
    int bank;
    char pad_04[4];
    int volume, pan;
    short number;
};

struct SoundInfo_08a32f3c {
    char pad_00[12];
    int looped;
};

struct SoundObject_08a32f3c : Anchor {
    char pad_04[584];
    int handle;
    unsigned char enabled;
    char pad_251[3];
    SoundSource_08a32f3c *source;
    SoundRequest_08a32f3c *request;
    char pad_25c[8];
    unsigned char too_far, looped;
    char pad_266[6];
    unsigned short number;
    char pad_26e[2];
    short event;
};

extern "C" {
int FUN_08a32d3c(SoundObject_08a32f3c *);
void *FUN_08914a7c();
int FUN_089156b8(void *, float x, float y, float z);
int FUN_08913e8c(void *, float x);
int FUN_08aca7c4(SoundRequest_08a32f3c *);
SoundInfo_08a32f3c *FUN_08ac9854(int bank, unsigned short number);
void FUN_08ac9b48(int handle, short event);

void FUN_08a32f3c(SoundObject_08a32f3c *self)
{
    if (!FUN_08a32d3c(self)) {
        self->too_far = 1;
        return;
    }
    V4 position = self->placement().position;
    void *mixer = FUN_08914a7c();
    float y = value_word(lane_y(position));
    float z = value_word(lane_z(position));
    int volume = FUN_089156b8(mixer, value_word(position), y, z);
    int pan = FUN_08913e8c(FUN_08914a7c(), value_word(position));
    if (!self->enabled)
        return;
    self->request->bank = self->source->bank->handle;
    SoundRequest_08a32f3c *request = self->request;
    request->volume = volume;
    request->number = self->number;
    request->pan = pan;
    self->handle = FUN_08aca7c4(self->request);
    if (FUN_08ac9854(self->source->bank->handle, self->number))
        self->looped = 1;
    FUN_08ac9b48(self->handle, self->event);
}
}
// differs: retail reads lane x twice with mfv; get() is a const operation, so its value is kept in $f20 over the calls. Retail reloads self->request after the first store.
// ruled out: a float/integer union, named and unnamed arguments. An asm mfv would do it and is not allowed (get covers it).
// near miss from lane ad1229-v15 (unreviewed)
