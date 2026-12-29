/* LBPMATCH module=EBOOT.BIN start=0x0891576c end=0x0891585c symbol=FUN_0891576c lang=c++ asm=vfpu cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/rd3b_list.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 move_z(V4 v) { __asm__("vmov.s %x0, %z0" : "+v"(v)); return v; }

struct Sound_0891576c {
    unsigned handle;
    char pad_04[12];
    union {                 /* read as a vector, and its x also as a float (lwc1) */
        V4 position;
        float x;
    };
};

struct SoundLink_0891576c : ListLink {
    Sound_0891576c *sound;
};

struct Player_0891576c {
    char pad_00[12];
    ListLink sounds;
    char pad_14[12];
    V4 listener;
};

extern "C" {
int FUN_089156b8(Player_0891576c *, float, float, float);
void FUN_08ac98dc(unsigned handle, int, int);
void FUN_08914514(Player_0891576c *);

void FUN_0891576c(Player_0891576c *o)
{
    ListLink *end = &o->sounds;
    for (ListLink *n = o->sounds.next; n != end; n = n->next) {
        Sound_0891576c *s = static_cast<SoundLink_0891576c *>(n)->sound;
        V4 p = s->position;
        float y = value(lane_y(p)), x = value(p), z = value(move_z(p));
        int volume = FUN_089156b8(o, x, y, z);
        float angle = (value(o->listener) - s->x) * 100.0f + 179.0f;
        if (angle > 270.0f)
            angle = 270.0f;
        else if (angle < 90.0f)
            angle = 90.0f;
        FUN_08ac98dc(s->handle, volume, (int)angle);
    }
    FUN_08914514(o);
}
}
