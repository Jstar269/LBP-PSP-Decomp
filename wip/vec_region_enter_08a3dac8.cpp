/* LBPMATCH module=EBOOT.BIN start=0x08a3dac8 end=0x08a3dbe4 symbol=FUN_08a3dac8 lang=c++ asm=vfpu cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/region_08a3dac8.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }

struct Player_08a3dac8 {
    char unk_00[128];
    V4 pos;
    char unk_90[1569];
    unsigned char hidden;
};

struct Spot {
    float x, y;
};
static inline Spot spot(V4 p)
{
    Spot s;
    V4 y = lane_y(p);
    s.x = value(p);
    s.y = value(y);
    return s;
}
static inline bool contains(const Region_08a3dac8 *r, float x, float y, float margin)
{
    return r->left - margin <= x && x <= r->right + margin && r->bottom - margin <= y && y <= r->top + margin;
}
static inline bool contains2(const Region_08a3dac8 *r, V4 p, float margin)
{
    V4 py = lane_y(p);
    return contains(r, value(p), value(py), margin);
}
extern "C" {
extern Player_08a3dac8 *DAT_08bf7304;
void FUN_08a72930(Region_08a3dac8 *, float);
void FUN_08a3d864(Region_08a3dac8 *, float);
void FUN_08a50fbc();
void *FUN_08a3b778(int);
void FUN_08a5c2a0(void *, Region_08a3dac8 *);

void FUN_08a3dac8(Region_08a3dac8 *self, float dt)
{
    FUN_08a72930(self, dt);
    if (self->moving)
        FUN_08a3d864(self, dt);
    if (self->entered || self->disabled)
        return;
    FUN_08a50fbc();
    Player_08a3dac8 *player = DAT_08bf7304;
    V4 pos = player->pos;
    V4 py = lane_y(pos);
    float x = value(pos);
    float y = value(py);
    if (contains(self, value(pos), value(lane_y(pos)), 0.3f) && !player->hidden) {
        FUN_08a5c2a0(FUN_08a3b778(2), self);
        self->entered = 1;
    }
}
}
// Differs: the mfv/mtc1 of y stands in the first block in retail, and player is in v1.
// Tried: Spot by value, contains with floats and with a V4.
// near miss from lane ad1229-v14 (unreviewed)
