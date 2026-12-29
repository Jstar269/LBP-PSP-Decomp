/* LBPMATCH module=EBOOT.BIN start=0x08a39cb4 end=0x08a39dc0 symbol=FUN_08a39cb4 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08814438.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

struct Object_08a39cb4 {
    char pad_00[216];
    int id;
    char pad_dc[8];
    SceneObject *object;
};

extern "C" {
struct Sound_08914a7c;
Sound_08914a7c *FUN_08914a7c(void);
int FUN_089156b8(Sound_08914a7c *, float x, float y, float z);
int FUN_08913e8c(Sound_08914a7c *, float x);
int FUN_08914e94(Sound_08914a7c *, int);
void FUN_08913dd8(Sound_08914a7c *, int, int, int, int, int, int volume, int pan);
extern int DAT_08bef410;
struct Scene_08a50fbc *FUN_08a50fbc(void);
SceneObject *FUN_08a52bb8(Scene_08a50fbc *, int *id);

struct Vec3_08a39cb4 { float x, y, z; };

/* Plays a sound where the object stands. */
void FUN_08a39cb4(Object_08a39cb4 *o)
{
    if (!o->object)
        o->object = FUN_08a52bb8(FUN_08a50fbc(), &o->id);
    V4 p = o->object->position;
    float y = value(lane_y(p));
    float x = value(p);
    int volume = FUN_089156b8(FUN_08914a7c(), x, y, 0.0f);
    int pan = FUN_08913e8c(FUN_08914a7c(), x);
    Sound_08914a7c *sound = FUN_08914a7c();
    int wave = FUN_08914e94(FUN_08914a7c(), DAT_08bef410);
    FUN_08913dd8(sound, 1, wave, 31, 0, 0, volume * 200 / 1024, pan);
}
}
// Retail keeps y in $f20 over the call, ours in $s0, so ours is 3 words shorter. Everything else is the same.
// near miss from lane ad1229-v13 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 61 words differed in the lane
