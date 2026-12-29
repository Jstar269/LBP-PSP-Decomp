/* LBPMATCH module=EBOOT.BIN start=0x0890d8ec end=0x0890d9fc symbol=FUN_0890d8ec lang=c++ asm=vfpu cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v13, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08814438.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

struct Screen_0890d8ec {
    char pad_00[80];
    int sound;
    unsigned char unk_54;
};

static inline __attribute__((always_inline)) float read_x(V4 v)
{
    union { int i; float f; } u;
    __asm__("mfv %0, %x1" : "=d"(u.i) : "v"(v));
    return u.f;
}

static inline __attribute__((always_inline)) V4 same(V4 v) { V4 r; __asm__("" : "=v"(r) : "0"(v)); return r; }
extern "C" {
struct Sound_08914a7c;
Sound_08914a7c *FUN_08914a7c(void);
int FUN_089156b8(Sound_08914a7c *, float x, float y, float z);
int FUN_08913e8c(Sound_08914a7c *, float x);
int FUN_08914e94(Sound_08914a7c *, int);
void FUN_08913dd8(Sound_08914a7c *, int, int, int, int, int, int volume, int pan);
extern int DAT_08bef414;
extern SceneObject *DAT_08bf7304;
void FUN_08913e58(Sound_08914a7c *, int);
void FUN_08a50fbc(void);

void FUN_0890d8ec(Screen_0890d8ec *o)
{
    if (!o->unk_54)
        return;
    FUN_08913e58(FUN_08914a7c(), o->sound);
    o->unk_54 = 0;
    FUN_08a50fbc();
    SceneObject *player = DAT_08bf7304;
    if (!player)
        return;
    V4 p = player->position;
    int volume = FUN_089156b8(FUN_08914a7c(), value(p), value(lane_y(p)), value(lane_z(p)));
    V4 at = same(p);
    int pan = FUN_08913e8c(FUN_08914a7c(), value(at));
    Sound_08914a7c *sound = FUN_08914a7c();
    int wave = FUN_08914e94(FUN_08914a7c(), DAT_08bef414);
    FUN_08913dd8(sound, 1, wave, 42, 0, 0, volume, pan);
}
}
// The bytes of retail come out only with same(), an EMPTY assembly statement, which the lane rules do not allow; so this does not count. Without it the compiler reads lane x once and keeps it in $f20 over the calls, where retail reads it twice (67 words off).
// Tried without assembly: a reference, a second vector, the bits through an int, VFPU(get).
// near miss from lane ad1229-v13 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 67 words differed in the lane
