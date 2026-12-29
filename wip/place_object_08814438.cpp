/* LBPMATCH module=EBOOT.BIN start=0x08814438 end=0x08814550 symbol=FUN_08814438 lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08814438.h"

static inline __attribute__((always_inline)) V4 set_x(V4 v, V4 s) { V4 r; __asm__("vmov.s %x0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }
static inline __attribute__((always_inline)) V4 set_y(V4 v, V4 s) { V4 r; __asm__("vmov.s %y0, %x2" : "=v"(r) : "0"(v), "v"(s)); return r; }

struct Text_08814438 {
    int unk_00[6];
};

struct Placer_08814438 {
    float x, y;
    char pad_08[116];
    SceneObject *object;
    int id;
};

extern "C" {
struct Scene_08a50fbc *FUN_08a50fbc(void);
extern MovingObject *DAT_08bf6c5c;
int FUN_08a9d390(Text_08814438 *, int);
void _ZN12Mem_08a9bff8D1Ev(Text_08814438 *);
void FUN_08a52140(Scene_08a50fbc *, int);

/* Puts the object where the current one is, or at the given place. */
void FUN_08814438(Placer_08814438 *o, unsigned char at_place)
{
    V4 velocity = VFPU(vzero_q)();
    Scene_08a50fbc *scene = FUN_08a50fbc();
    if (!scene)
        return;
    MovingObject *from = DAT_08bf6c5c;
    V4 position = velocity;
    if (from) {
        Text_08814438 text;
        FUN_08a9d390(&text, from->id);
        _ZN12Mem_08a9bff8D1Ev(&text);
        o->id = from->id;
        position = from->position;
        velocity = from->velocity;
    }
    FUN_08a52140(scene, o->object->id);
    if (at_place) {
        V4 zero = VFPU(vzero_s)();
        V4 y2 = scalar(o->y);
        V4 y = set_x(zero, y2);
        V4 x = scalar(o->x);
        V4 x2 = scalar(value(x));
        position = set_x(position, x);
        velocity = set_x(velocity, x2);
        position = set_y(position, y);
        velocity = set_y(velocity, y2);
    }
    o->object->vt->set_position(o->object, 1, position);
    SceneObject *object = o->object;
    const SceneObjectVtable *vt = object->vt;
    vt->set_velocity(object, velocity, VFPU(unit0_y)());
}
}
// Retail builds every scalar of a float again; ours builds it once and copies it.
// near miss from lane ad1229-v13 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 37 words differed in the lane
