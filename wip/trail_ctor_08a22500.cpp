/* LBPMATCH module=EBOOT.BIN start=0x08a22500 end=0x08a22588 symbol=FUN_08a22500 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v06, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Color {
    unsigned char r, g, b, a;
};

struct TrailSettings {
    int count;
    unsigned char unk_04;
    int unk_08;
    float unk_0c;
    int unk_10;
    float unk_14;
    float unk_18;
    int unk_1c;
    unsigned char unk_20;
    char pad_21[3];
    Color color;
    int unk_28;
};

struct Trail {
    void *points;
    V4 unk_10;
    Color color;
    unsigned char unk_24;
    TrailSettings settings;
};

static inline void set_color(Color &c, unsigned char r, unsigned char g, unsigned char b, unsigned char a)
{
    c.r = r;
    c.g = g;
    c.b = b;
    c.a = a;
}

static inline void init(TrailSettings &s)
{
    s.count = 16;
    s.unk_04 = 0;
    s.unk_08 = 0;
    s.unk_0c = 1.0f;
    s.unk_10 = 0;
    s.unk_14 = 1.0f;
    s.unk_18 = 0.1f;
    s.unk_1c = 0;
    s.unk_20 = 1;
    set_color(s.color, 255, 255, 255, 255);
    s.unk_28 = 0;
}

extern "C" void FUN_08a22500(Trail *o)
{
    o->unk_10 = scalar(1.0f);
    o->unk_24 = 0;
    set_color(o->color, 255, 255, 255, 255);
    o->points = 0;
    init(o->settings);
}
// Near miss. 19 words differ, from +0x0: retail loads 1.0f and builds its scalar before the li of -1, and stores points and count later.
// Ruled out: all 120 orders of the five groups with count stored first, before the colour and last, at Os and O2; the scalar as a named first local.
// near miss from lane ad1229-v06 (unreviewed)
