/* LBPMATCH module=EBOOT.BIN start=0x08a62cfc end=0x08a62e2c symbol=FUN_08a62cfc lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) int cmp_lt(V4 a, V4 b) { int r; __asm__("vcmp.s LT, %x1, %x2\n\tvnop\n\tmfvc %0, $131" : "=d"(r) : "v"(a), "v"(b)); return r; }

struct ThingBase_08a62cfc {
    void *vtable;
    int id;
};

struct Thing_08a62cfc : ThingBase_08a62cfc {
    int refs;
    char pad_0c[8];
    int lock;
};

extern "C" {
void FUN_08ad3088(void *lock);
void FUN_08ad2810(void *lock);
void FUN_088050b8(Thing_08a62cfc *);
}

struct ThingRef_08a62cfc {
    Thing_08a62cfc *thing;

    ThingRef_08a62cfc(const ThingRef_08a62cfc &other) : thing(other.thing)
    {
        if (thing) {
            FUN_08ad3088(&thing->lock);
            ++thing->refs;
            FUN_08ad2810(&thing->lock);
        }
    }
    ~ThingRef_08a62cfc()
    {
        if (thing)
            FUN_088050b8(thing);
    }
};

struct Spot_08a62cfc {
    ThingRef_08a62cfc thing;
    char pad_04[60];
    V4 position;

    int id() const
    {
        ThingRef_08a62cfc held(thing);
        return held.thing->id;
    }
};

struct SpotNode_08a62cfc {
    SpotNode_08a62cfc *next, *prev;
    Spot_08a62cfc *spot;
};

struct SpotOwner_08a62cfc {
    char pad_00[564];
    SpotNode_08a62cfc spots;
};

struct Current_08a62cfc {
    Spot_08a62cfc *spot;
};

extern "C" {
extern Current_08a62cfc *DAT_08bf5e44;

static inline bool isCurrent(const Spot_08a62cfc *spot)
{
    return DAT_08bf5e44 && spot == DAT_08bf5e44->spot;
}

int FUN_08a62cfc(SpotOwner_08a62cfc *owner, int id, V4 centre, V4 range)
{
    int count = 0;
    for (SpotNode_08a62cfc *node = owner->spots.next; node != &owner->spots; node = node->next) {
        Spot_08a62cfc *spot = node->spot;
        if (isCurrent(spot))
            continue;
        if (id == -1 || id == spot->id()) {
            V4 away = VFPU(vsub_q)(centre, spot->position);
            count += (cmp_lt(VFPU(vdot_p)(away, away), range) >> 5) & 1;
        }
    }
    return count;
}
}
// differs: loop layout (retail puts the counted reference before the loop test) and the saved registers.
// ruled out: an inline test of the current spot, both sides of the comparison, -Os.
// near miss from lane ad1229-v15 (unreviewed)
